// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：OCSP_resp_get0_certs
// 地址：0x1228c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OCSP_resp_get0_certs(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
