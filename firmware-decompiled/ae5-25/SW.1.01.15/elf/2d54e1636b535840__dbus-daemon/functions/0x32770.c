// 功能：功能未能确认；可见对 open 的调用。
// 名称：FUN_00032770
// 地址：0x32770
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00032770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = open("/dev/urandom",0);
  if (-1 < iVar1) {
    iVar2 = FUN_00031c7c(iVar1,param_1,param_2);
    if (iVar2 == param_2) {
      FUN_00032730(iVar1,0);
      return 1;
    }
    FUN_00032730(iVar1,0);
    thunk_FUN_000307cc(param_1,uVar3);
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_00030b08();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = FUN_00030a18(param_1,uVar3,param_2);
  FUN_00034d28(uVar3,param_2);
  return 1;
}
