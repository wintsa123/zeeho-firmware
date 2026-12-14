// 功能：根据曲线名称返回坐标字段字节大小；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_coordinate_byte_size_from_curve_name
// 地址：0x545538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_key_coordinate_byte_size_from_curve_name(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0x20;
  }
  else if (param_1 == 1) {
    uVar1 = 0x30;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
