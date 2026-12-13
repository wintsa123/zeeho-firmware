// 功能：功能未能确认；可见对 sget、put_mtd_device 的调用。
// 名称：mount_mtd_aux.constprop.0
// 地址：0xc05a8d10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_mtd_aux_constprop_0
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,code *param_5)

{
  uint uVar1;
  uint uVar2;

  uVar1 = sget(param_1,0xc05a8cd9,0xc05a8ce5,param_2,param_4);
  if (0xfffff000 < uVar1) {
    put_mtd_device(param_4);
    return uVar1;
  }
  if (*(int *)(uVar1 + 0x40) == 0) {
    uVar2 = (*param_5)(uVar1,param_3,(param_2 & 0xffff) >> 0xf);
    if ((int)uVar2 < 0) {
      deactivate_locked_super(uVar1);
      return uVar2;
    }
    *(uint *)(uVar1 + 0x34) = *(uint *)(uVar1 + 0x34) | 0x40000000;
    uVar1 = *(uint *)(uVar1 + 0x40);
    if (uVar1 == 0) {
      return 0;
    }
  }
  else {
    put_mtd_device(param_4);
    uVar1 = *(uint *)(uVar1 + 0x40);
    if (uVar1 == 0) {
      return 0;
    }
  }
  lockref_get(uVar1 + 0x54);
  return uVar1;
}
