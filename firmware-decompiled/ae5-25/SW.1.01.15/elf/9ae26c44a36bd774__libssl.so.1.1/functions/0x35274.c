// 功能：读取并返回 param_1 偏移 0x74 处的字段。
// 名称：SSL_CTX_get_default_passwd_cb_userdata
// 地址：0x35274
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get_default_passwd_cb_userdata(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}
