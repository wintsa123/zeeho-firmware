// 功能：功能未能确认；检查条件 param_1 == 0。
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
