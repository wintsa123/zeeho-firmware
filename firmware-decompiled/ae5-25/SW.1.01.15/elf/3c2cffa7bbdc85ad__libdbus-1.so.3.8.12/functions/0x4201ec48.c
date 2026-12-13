// 功能：功能未能确认；可见调用方 dbus_message_iter_init。
// 名称：FUN_4201ec48
// 地址：0x4201ec48
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201ec48(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 + param_2 * 4;
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar2 == -1) {
    FUN_4201e700();
    iVar2 = *(int *)(iVar3 + 0x10);
  }
  if (iVar2 == -2) {
    uVar1 = 0;
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = param_1;
    }
    uVar1 = 1;
    if (param_4 != (undefined4 *)0x0) {
      uVar1 = 1;
      *param_4 = *(undefined4 *)(iVar3 + 0x10);
    }
  }
  return uVar1;
}
