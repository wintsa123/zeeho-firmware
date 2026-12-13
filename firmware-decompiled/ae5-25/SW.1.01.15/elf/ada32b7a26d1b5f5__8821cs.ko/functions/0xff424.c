// 功能：功能未能确认；可见对 odm_read_4byte、printk 的调用。
// 名称：_dpk_ampmcurce_8821c
// 地址：0xff424
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_ampmcurce_8821c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar2 = odm_read_4byte(param_1,0x1bcc);
    uVar1 = odm_read_4byte(param_1,0x1bb8);
    printk("%s%sRTW: [RF] [DPK] 0x1bcc = 0x%x, 0x1bb8 =0x%x\n",&_LC9,&_LC9,uVar2,uVar1);
  }
  odm_write_4byte(param_1,0x1bcc,0x118f8800);
  iVar3 = 0x101e018;
  do {
    odm_write_4byte(param_1,0x1b90,iVar3);
    odm_write_4byte(param_1,0x1bd4,0x60000);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_read_4byte(param_1,0x1bfc);
      printk("%s%sRTW: [RF] 0x%x\n",&_LC9,&_LC9,uVar2);
    }
    odm_write_4byte(param_1,0x1bd4,0x70000);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_read_4byte(param_1,0x1bfc);
      printk("%s%sRTW: [RF] 0x%x\n",&_LC9,&_LC9,uVar2);
    }
    odm_write_4byte(param_1,0x1bd4,0x80000);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_read_4byte(param_1,0x1bfc);
      printk("%s%sRTW: [RF] 0x%x\n",&_LC9,&_LC9,uVar2);
    }
    odm_write_4byte(param_1,0x1bd4,0x90000);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_read_4byte(param_1,0x1bfc);
      printk("%s%sRTW: [RF] 0x%x\n",&_LC9,&_LC9,uVar2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x101e020);
  odm_write_4byte(param_1,0x1b90,0x1e018);
  return;
}
