// 功能：功能未能确认。
// 名称：nlmsg_get_creds
// 地址：0x1be1c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_get_creds(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    iVar1 = param_1 + 0x20;
  }
  return iVar1;
}
