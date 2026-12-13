// 功能：功能未能确认。
// 名称：SSL_get_srp_username
// 地址：0x53c10
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_srp_username(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x604);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x4d0) + 0x1cc);
  }
  return iVar1;
}
