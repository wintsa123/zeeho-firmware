// 功能：调用 std::_Any_data::_M_access 并返回其结果。
// 名称：FUN_00179ec0
// 地址：0x179ec0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00179ec0(_Any_data *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Any_data::_M_access(param_1);
  return uVar1;
}
