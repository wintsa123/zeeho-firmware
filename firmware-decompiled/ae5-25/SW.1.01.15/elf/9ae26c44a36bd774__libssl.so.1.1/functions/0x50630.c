// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：SSL_get_peer_signature_type_nid
// 地址：0x50630
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_get_peer_signature_type_nid(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 0x278);
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return iVar1 != 0;
}
