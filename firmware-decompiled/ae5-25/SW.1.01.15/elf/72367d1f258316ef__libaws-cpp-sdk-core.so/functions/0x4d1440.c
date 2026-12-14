// 功能：判断当前连接是否通过会话恢复建立：要求连接非空、FUN_004b1998(conn,2) 不为真、FUN_004b1998(conn,1) 为真，并且版本超过 0x21 时连接 +0x538 字段为 0，满足时返回 1，否则返回 0。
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
