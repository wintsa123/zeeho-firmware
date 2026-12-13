// 功能：功能未能确认；可见对 phydm_supportability_init_ce、printk 的调用。
// 名称：phydm_supportability_init
// 地址：0xd3124
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_supportability_init(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if ((*(uint **)(param_1 + 300) == (uint *)0x0) ||
     (uVar1 = **(uint **)(param_1 + 300), uVar1 == 0xffffffff)) {
    uVar1 = 0;
    uVar2 = 0;
    if (**(char **)(param_1 + 0x120) == '\0') {
      uVar3 = phydm_supportability_init_ce(param_1);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar1 = (uint)uVar3;
      if ((*(char **)(param_1 + 0xf8) != (char *)0x0) && (**(char **)(param_1 + 0xf8) != '\0')) {
        uVar1 = uVar1 | 0x40;
      }
      if ((*(char **)(param_1 + 0xfc) != (char *)0x0) && (**(char **)(param_1 + 0xfc) != '\0')) {
        uVar1 = uVar1 | 0x400;
      }
      if ((*(char **)(param_1 + 0x100) != (char *)0x0) && (**(char **)(param_1 + 0x100) != '\0')) {
        uVar1 = uVar1 | 0x20000;
      }
      if ((param_1 != -0x46) && (*(char *)(param_1 + 0x46) != '\0')) {
        if ((*(uint *)(param_1 + 0x50) & 0x40000) != 0) {
          uVar1 = uVar1 & 0xfffffffb;
        }
        if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
          uVar1 = uVar1 & 0xfffffffb;
        }
      }
    }
  }
  else {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] IC=0x%x, mp=%d, Supportability=0x%llx\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x50),**(undefined1 **)(param_1 + 0x120));
  }
  return;
}
