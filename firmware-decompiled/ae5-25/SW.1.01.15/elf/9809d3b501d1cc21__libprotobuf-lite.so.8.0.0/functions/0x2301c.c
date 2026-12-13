// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：VarintSize32Fallback
// 地址：0x2301c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::VarintSize32Fallback(unsigned int) */

undefined4 google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x80) {
    return 1;
  }
  if (param_1 < 0x4000) {
    return 2;
  }
  if (param_1 < 0x200000) {
    return 3;
  }
  if (param_1 < 0x10000000) {
    uVar1 = 4;
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}
