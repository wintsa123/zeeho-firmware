// 功能：实现 _phy_iqk_XYM_Read_Using_0x1b38_8821c：查询、读取或获取所需数据；调用 odm_read_4byte、odm_write_4byte、printk，使用字符串 "%s%sRTW: [RF] "，根据条件分支处理，包含循环遍历。
// 名称：_phy_iqk_XYM_Read_Using_0x1b38_8821c
// 地址：0x101386
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_iqk_XYM_Read_Using_0x1b38_8821c
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = odm_read_4byte(param_1,0x1b1c,param_3,param_4,param_4);
  odm_write_4byte(param_1,0x1b1c,0xa2193c32);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] \n",&_LC9,&_LC9);
  }
  iVar3 = 0xe6;
  do {
    odm_write_4byte(param_1,0x1b14,iVar3);
    odm_write_4byte(param_1,0x1b14,0);
    uVar2 = odm_read_4byte(param_1,0x1b38);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] %x\n",&_LC9,&_LC9,uVar2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xf0);
  odm_write_4byte(param_1,0x1b1c,uVar1);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] \n",&_LC9,&_LC9);
  }
  odm_write_4byte(param_1,0x1b38,0x20000000);
  return;
}
