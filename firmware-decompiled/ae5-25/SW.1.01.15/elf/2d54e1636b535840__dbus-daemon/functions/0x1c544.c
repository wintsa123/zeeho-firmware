// 功能：实现 thunk_FUN_0002faf8：处理相关业务逻辑；调用 FUN_0002fae8，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
