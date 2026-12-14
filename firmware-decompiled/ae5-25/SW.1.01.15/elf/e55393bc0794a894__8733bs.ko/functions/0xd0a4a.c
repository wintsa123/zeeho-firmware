// 功能：实现 phydm_supportability_init：初始化、分配或创建对象并建立所需关联；调用 phydm_supportability_init_ce、printk，使用字符串 "%s%sRTW: [PHYDM] IC=0x%x, mp=%d, Supportabili…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_supportability_init
// 地址：0xd0a4a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_supportability_init(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if ((*(uint **)(param_1 + 0x117c) == (uint *)0x0) ||
     (uVar1 = **(uint **)(param_1 + 0x117c), uVar1 == 0xffffffff)) {
    uVar1 = 0;
    uVar2 = 0;
    if (**(char **)(param_1 + 0x1170) == '\0') {
      uVar3 = phydm_supportability_init_ce(param_1);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      uVar1 = (uint)uVar3;
      if ((*(char **)(param_1 + 0x1148) != (char *)0x0) && (**(char **)(param_1 + 0x1148) != '\0'))
      {
        uVar1 = uVar1 | 0x40;
      }
      if ((*(char **)(param_1 + 0x114c) != (char *)0x0) && (**(char **)(param_1 + 0x114c) != '\0'))
      {
        uVar1 = uVar1 | 0x400;
      }
      if ((*(char **)(param_1 + 0x1150) != (char *)0x0) && (**(char **)(param_1 + 0x1150) != '\0'))
      {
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
           *(undefined4 *)(param_1 + 0x50),**(undefined1 **)(param_1 + 0x1170));
  }
  return;
}
