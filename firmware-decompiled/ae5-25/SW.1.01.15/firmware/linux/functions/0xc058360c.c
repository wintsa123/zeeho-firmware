// 功能：功能未能确认；可见对 device_for_each_child 的调用。
// 名称：device_check_offline
// 地址：0xc058360c
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_check_offline(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = device_for_each_child(param_1,0,0xc058360d);
  if ((((iVar1 == 0) && (iVar2 = *(int *)(param_1 + 0x40), iVar2 != 0)) &&
      (*(int *)(iVar2 + 0x34) != 0)) &&
     ((*(int *)(iVar2 + 0x30) != 0 && ((*(byte *)(param_1 + 0x134) & 2) == 0)))) {
    iVar1 = -0x10;
  }
  return iVar1;
}
