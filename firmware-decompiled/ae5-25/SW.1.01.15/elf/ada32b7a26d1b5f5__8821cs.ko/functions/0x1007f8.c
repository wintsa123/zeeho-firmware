// 功能：实现 _iqk_tximr_selfcheck_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_read_4byte、odm_write_1byte、ODM_delay_us、halrf_psd_log2base，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_iqk_tximr_selfcheck_8821c
// 地址：0x1007f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint _iqk_tximr_selfcheck_8821c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  int *piVar11;
  int local_38 [5];

  odm_write_4byte(param_1,0x1b00,param_3 << 1 | 0xf8000008);
  odm_write_4byte(param_1,0x1bc8,0x80000000);
  odm_write_4byte(param_1,0x8f8,0x41400080);
  uVar1 = odm_read_4byte(param_1,0x1b0c);
  uVar2 = odm_read_4byte(param_1,0x1b14);
  uVar3 = odm_read_4byte(param_1,0x1b1c);
  uVar4 = odm_read_4byte(param_1,0x1b20);
  uVar5 = odm_read_4byte(param_1,0x1b24);
  odm_write_4byte(param_1,0x1b0c,0x3000);
  odm_write_4byte(param_1,0x1b1c,0xa2193c32);
  odm_write_1byte(param_1,0x1b15,0);
  odm_write_4byte(param_1,0x1b20,param_2 << 0x14 | 0x40008);
  odm_write_4byte(param_1,0x1b24,param_2 << 0x14 | 0x60008);
  odm_write_4byte(param_1,0x1b2c,7);
  odm_write_4byte(param_1,0x1b38,0x20000000);
  odm_write_4byte(param_1,0x1b3c,0x20000000);
  piVar11 = local_38 + 2;
  piVar10 = local_38;
  bVar9 = 1;
  do {
    if (bVar9 == 1) {
      odm_write_4byte(param_1,0x1bcc,0xf);
      odm_write_4byte(param_1,0x1b34,0x801);
      odm_write_4byte(param_1,0x1b34,0x800);
      ODM_delay_us(10);
      odm_write_4byte(param_1,0x1bd4,0x40001);
      iVar6 = odm_read_4byte(param_1,0x1bfc);
      *piVar11 = iVar6;
      odm_write_4byte(param_1,0x1bd4,0xc0001);
      iVar6 = odm_read_4byte(param_1,0x1bfc);
      *piVar10 = iVar6;
    }
    else {
      odm_write_4byte(param_1,0x1bcc,9);
      odm_write_4byte(param_1,0x1b34,0x801);
      odm_write_4byte(param_1,0x1b34,0x800);
      ODM_delay_us(10);
      odm_write_4byte(param_1,0x1bd4,0x40001);
      iVar6 = odm_read_4byte(param_1,0x1bfc);
      *piVar11 = iVar6;
      odm_write_4byte(param_1,0x1bd4,0xc0001);
      iVar6 = odm_read_4byte(param_1,0x1bfc);
      *piVar10 = iVar6;
      if (1 < bVar9) {
        odm_write_4byte(param_1,0x1b0c,uVar1);
        odm_write_4byte(param_1,0x1b14,uVar2);
        odm_write_4byte(param_1,0x1b1c,uVar3);
        odm_write_4byte(param_1,0x1b20,uVar4);
        odm_write_4byte(param_1,0x1b24,uVar5);
        if (local_38[3] == local_38[2]) {
          iVar6 = halrf_psd_log2base(local_38[0] << 2);
          iVar8 = halrf_psd_log2base(local_38[1]);
          uVar7 = (uint)((iVar6 - iVar8) * 3) / 100;
        }
        else {
          uVar7 = 0;
        }
        return uVar7;
      }
    }
    bVar9 = bVar9 + 1;
    piVar11 = piVar11 + 1;
    piVar10 = piVar10 + 1;
  } while( true );
}
