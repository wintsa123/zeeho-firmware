// 功能：功能未能确认；函数体调用了 FUN_004b1998。
// 名称：s2n_connection_is_session_resumed
// 地址：0x4d1440
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_is_session_resumed(int param_1)

{
  char cVar1;
  int iVar2;

  if ((((param_1 == 0) || (cVar1 = FUN_004b1998(param_1,2), cVar1 == '\x01')) ||
      (iVar2 = FUN_004b1998(param_1,1), iVar2 == 0)) ||
     ((0x21 < *(byte *)(param_1 + 0xac) && (*(int *)(param_1 + 0x538) != 0)))) {
    return 0;
  }
  return 1;
}
