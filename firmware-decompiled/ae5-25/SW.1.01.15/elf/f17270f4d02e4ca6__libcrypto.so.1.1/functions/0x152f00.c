// 功能：读取并返回 param_1 偏移 0x4c 处的字段。
// 名称：TS_RESP_CTX_get_request
// 地址：0x152f00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_get_request(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}
