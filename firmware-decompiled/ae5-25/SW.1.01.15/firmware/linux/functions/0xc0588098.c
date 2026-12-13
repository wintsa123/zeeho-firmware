// 功能：功能未能确认；可见对 pset_prop_get 的调用。
// 名称：pset_prop_find
// 地址：0xc0588098
// 组件：Linux
// 反编译器：Ghidra 12.2

int pset_prop_find(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = pset_prop_get();
  if (iVar1 == 0) {
    return -0x16;
  }
  iVar2 = iVar1 + 0x10;
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar2 = *(int *)(iVar1 + 0x10);
  }
  if (iVar2 == 0) {
    return -0x3d;
  }
  if (*(uint *)(iVar1 + 4) < param_3) {
    iVar2 = -0x4b;
  }
  return iVar2;
}
