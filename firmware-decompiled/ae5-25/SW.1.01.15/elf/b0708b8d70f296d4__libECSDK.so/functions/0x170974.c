// 功能：实现 U64_AT：处理相关业务逻辑；调用 U32_AT，读写参数对象字段。
// 名称：U64_AT
// 地址：0x170974
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void U64_AT(int param_1)

{
  U32_AT();
  U32_AT(param_1 + 4);
  return;
}
