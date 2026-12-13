// 功能：功能未能确认。
// 名称：SSL_CIPHER_get_handshake_digest
// 地址：0x31604
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CIPHER_get_handshake_digest(int param_1)

{
  if (*(byte *)(param_1 + 0x34) < 0xc) {
    return (&DAT_00075428)[*(byte *)(param_1 + 0x34)];
  }
  return 0;
}
