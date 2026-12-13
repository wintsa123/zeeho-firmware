// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：OCSP_set_max_response_length
// 地址：0x12310c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OCSP_set_max_response_length(int param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = 0x19000;
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}
