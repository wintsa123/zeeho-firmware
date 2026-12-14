// 功能：实现 _iqk_rximr_selfcheck_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_read_4byte、odm_write_1byte、ODM_delay_us、halrf_psd_log2base，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：_iqk_rximr_selfcheck_8821c
// 地址：0x100a40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _iqk_rximr_selfcheck_8821c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  byte bVar9;
  uint *puVar10;
  uint *puVar11;
  uint local_38 [5];

  odm_write_4byte(param_1,0x1b00,param_3 << 1 | 0xf8000008);
  uVar1 = odm_read_4byte(param_1,0x1b0c);
  uVar2 = odm_read_4byte(param_1,0x1b14);
  uVar3 = odm_read_4byte(param_1,0x1b1c);
  uVar4 = odm_read_4byte(param_1,0x1b20);
  uVar5 = odm_read_4byte(param_1,0x1b24);
  uVar6 = odm_read_4byte(param_1,0x1be8);
  odm_write_4byte(param_1,0x1b0c,0x1000);
  odm_write_1byte(param_1,0x1b15,0);
  odm_write_4byte(param_1,0x1b1c,0x82193d31);
  odm_write_4byte(param_1,0x1b20,param_2 << 0x14 | 0x40008);
  odm_write_4byte(param_1,0x1b24,param_2 << 0x14 | 0x60048);
  odm_write_4byte(param_1,0x1b2c,7);
  odm_write_4byte(param_1,0x1b38,param_4);
  odm_write_4byte(param_1,0x1b3c,0x20000000);
  odm_write_4byte(param_1,0x1bcc,(uVar6 & 0xffff) >> 8);
  puVar11 = local_38 + 2;
  puVar10 = local_38;
  bVar9 = 1;
  do {
    if (bVar9 == 1) {
      odm_write_4byte(param_1,0x1b1c,0x82193d31);
      odm_write_4byte(param_1,0x1b34,0x801);
      odm_write_4byte(param_1,0x1b34,0x800);
      ODM_delay_us(2000);
      odm_write_1byte(param_1,0x1bd6,0xb);
      odm_write_1byte(param_1,0x1bd6,5);
      uVar6 = odm_read_4byte(param_1,0x1bfc);
      *puVar11 = uVar6;
      odm_write_1byte(param_1,0x1bd6,0xe);
      uVar6 = odm_read_4byte(param_1,0x1bfc);
      *puVar10 = uVar6;
    }
    else {
      odm_write_4byte(param_1,0x1b1c,0xa2193d31);
      odm_write_4byte(param_1,0x1b34,0x801);
      odm_write_4byte(param_1,0x1b34,0x800);
      ODM_delay_us(2000);
      odm_write_1byte(param_1,0x1bd6,0xb);
      odm_write_1byte(param_1,0x1bd6,5);
      uVar6 = odm_read_4byte(param_1,0x1bfc);
      *puVar11 = uVar6;
      odm_write_1byte(param_1,0x1bd6,0xe);
      uVar6 = odm_read_4byte(param_1,0x1bfc);
      *puVar10 = uVar6;
      if (1 < bVar9) {
        odm_write_4byte(param_1,0x1b0c,uVar1);
        odm_write_4byte(param_1,0x1b14,uVar2);
        odm_write_4byte(param_1,0x1b1c,uVar3);
        odm_write_4byte(param_1,0x1b20,uVar4);
        odm_write_4byte(param_1,0x1b24,uVar5);
        local_38[2] = local_38[2] >> 0x1b;
        local_38[3] = local_38[3] >> 0x1b;
        if (local_38[3] != local_38[2]) {
          switch(local_38[2]) {
          case 1:
            local_38[0] = local_38[0] >> 1 | 0x80000000;
            local_38[1] = local_38[1] >> 1;
            break;
          case 2:
            local_38[0] = local_38[0] >> 2 | 0x80000000;
            local_38[1] = local_38[1] >> 2;
            break;
          case 3:
            local_38[0] = local_38[0] >> 2 | 0xc0000000;
            local_38[1] = local_38[1] >> 2;
            break;
          case 4:
            local_38[0] = local_38[0] >> 3 | 0x80000000;
            local_38[1] = local_38[1] >> 3;
            break;
          case 5:
            local_38[0] = local_38[0] >> 3 | 0xa0000000;
            local_38[1] = local_38[1] >> 3;
            break;
          case 6:
            local_38[0] = local_38[0] >> 3 | 0xc0000000;
            local_38[1] = local_38[1] >> 3;
            break;
          case 7:
            local_38[0] = local_38[0] >> 3 | 0xe0000000;
            local_38[1] = local_38[1] >> 3;
          }
        }
        iVar7 = halrf_psd_log2base(local_38[0] / 100,extraout_r1,local_38[3],
                                   local_38[0] * 0x51eb851f);
        iVar8 = halrf_psd_log2base(local_38[1] / 100);
        return (uint)((iVar7 - iVar8) * 3) / 100;
      }
    }
    bVar9 = bVar9 + 1;
    puVar11 = puVar11 + 1;
    puVar10 = puVar10 + 1;
  } while( true );
}
