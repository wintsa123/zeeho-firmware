// 功能：实现 OCSP_set_max_response_length：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x19000。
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
