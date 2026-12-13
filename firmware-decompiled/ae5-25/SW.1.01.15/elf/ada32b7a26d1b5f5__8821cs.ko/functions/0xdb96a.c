// 功能：功能未能确认；可见对 phydm_set_crystal_cap_reg、printk 的调用。
// 名称：phydm_set_crystal_cap
// 地址：0xdb96a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_crystal_cap(int param_1,uint param_2)

{
  int iVar1;

  if (*(byte *)(param_1 + 0x3eae) == param_2) {
    return;
  }
  iVar1 = phydm_set_crystal_cap_reg();
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Set fail\n",&_LC0,&_LC0);
    }
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Set crystal_cap = 0x%x\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x3eae)
          );
  }
  return;
}
