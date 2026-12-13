// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00033580
// 地址：0x33580
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00033580(int param_1)

{
  sockaddr *__addr;
  int iVar1;
  socklen_t local_8c;
  short local_88 [64];

  local_8c = 0x80;
  __addr = memset(local_88,0,0x80);
  iVar1 = getsockname(param_1,__addr,&local_8c);
  return -1 < iVar1 && local_88[0] == 1;
}
