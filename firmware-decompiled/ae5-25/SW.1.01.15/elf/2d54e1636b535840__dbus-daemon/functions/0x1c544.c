// 功能：功能未能确认；函数体调用了 FUN_0002fae8。
// 名称：thunk_FUN_0002faf8
// 地址：0x1c544
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0002faf8(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == *param_1) {
      return 0;
    }
  }
  FUN_0002fae8();
  return 1;
}
