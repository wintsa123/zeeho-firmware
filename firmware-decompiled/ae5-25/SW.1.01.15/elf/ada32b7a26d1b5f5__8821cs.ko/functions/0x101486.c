// 功能：实现 _phy_iqk_debug_inner_lpbk_psd_8821c：输出日志或调试信息；调用 odm_read_4byte、odm_write_4byte、odm_write_1byte、printk、ODM_delay_us，使用字符串 "%s%sRTW: [RF] "，并访问全局量 LAB_001016ee，根据条件分支处理。
// 名称：_phy_iqk_debug_inner_lpbk_psd_8821c
// 地址：0x101486
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_iqk_debug_inner_lpbk_psd_8821c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;

  uVar1 = odm_read_4byte(param_1,0x1b20);
  uVar2 = odm_read_4byte(param_1,0x1b24);
  uVar3 = odm_read_4byte(param_1,0x1b15);
  uVar4 = odm_read_4byte(param_1,0x1b18);
  uVar5 = odm_read_4byte(param_1,0x1b1c);
  uVar6 = odm_read_4byte(param_1,0x1b28);
  uVar7 = odm_read_4byte(param_1,0x1b90);
  uVar8 = odm_read_4byte(param_1,0x1bcc);
  uVar9 = odm_read_4byte(param_1,0x1b2c);
  uVar10 = odm_read_4byte(param_1,0x1b30);
  odm_write_4byte(param_1,0x1b20,0x3840008);
  odm_write_4byte(param_1,0x1b24,0x3860008);
  odm_write_1byte(param_1,0x1b15,0);
  odm_write_4byte(param_1,0x1b18,0x10101);
  odm_write_4byte(param_1,0x1b1c,0x2effcb2);
  odm_write_4byte(param_1,0x1b28,0x60c00);
  odm_write_4byte(param_1,0x1b90,0x80003);
  odm_write_4byte(param_1,0x1bcc,9);
  odm_write_4byte(param_1,0x1b2c,0x20000003);
  odm_write_4byte(param_1,0x1b30,0x20000000);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] \n",&_LC9,&_LC9);
  }
  uVar13 = 0x1fb00000;
LAB_001016ee:
  uVar12 = 0;
  do {
    if ((uVar12 & 0x8000) == 0) {
      odm_write_4byte(param_1,0x1b38,uVar13 | uVar12 << 8);
      odm_write_4byte(param_1,0x1b3c,0x20000000);
      odm_write_4byte(param_1,0x1b34,0x801);
      odm_write_4byte(param_1,0x1b34,0x800);
      ODM_delay_us(10);
      odm_write_4byte(param_1,0x1bd4,0xc0001);
      uVar11 = odm_read_4byte(param_1,0x1bfc);
      if ((*(uint *)(param_1 + 0x718) & 2) != 0) {
LAB_001016ca:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [RF] %d ",&_LC9,&_LC9,uVar11);
        }
      }
      if (0x1e < (short)((short)uVar12 + 1)) break;
    }
    else {
      odm_write_4byte(param_1,0x1b38,uVar12 * 0x100 + 0x80000 | uVar13);
      odm_write_4byte(param_1,0x1b3c,0x20000000);
      odm_write_4byte(param_1,0x1b34,0x801);
      odm_write_4byte(param_1,0x1b34,0x800);
      ODM_delay_us(10);
      odm_write_4byte(param_1,0x1bd4,0xc0001);
      uVar11 = odm_read_4byte(param_1,0x1bfc);
      if ((*(uint *)(param_1 + 0x718) & 2) != 0) goto LAB_001016ca;
    }
    uVar12 = uVar12 + 1;
  } while( true );
  uVar13 = uVar13 + 0x100000;
  if (uVar13 == 0x21500000) {
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] \n",&_LC9,&_LC9);
    }
    odm_write_4byte(param_1,0x1b20,uVar1);
    odm_write_4byte(param_1,0x1b24,uVar2);
    odm_write_4byte(param_1,0x1b15,uVar3);
    odm_write_4byte(param_1,0x1b18,uVar4);
    odm_write_4byte(param_1,0x1b1c,uVar5);
    odm_write_4byte(param_1,0x1b28,uVar6);
    odm_write_4byte(param_1,0x1b90,uVar7);
    odm_write_4byte(param_1,0x1bcc,uVar8);
    odm_write_4byte(param_1,0x1b2c,uVar9);
    odm_write_4byte(param_1,0x1b30,uVar10);
    odm_write_4byte(param_1,0x1b38,0x20000000);
    return;
  }
  goto LAB_001016ee;
}
