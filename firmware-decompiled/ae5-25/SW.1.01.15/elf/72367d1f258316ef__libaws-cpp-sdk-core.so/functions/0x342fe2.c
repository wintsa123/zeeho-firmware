// 功能：回调对象访问辅助：经 std::_Any_data::_M_access 取出泛型函数对象存储区首指针并原样返回。
// 名称：FUN_00342fe2
// 地址：0x342fe2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342fe2(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0034326a(param_1);
  uVar1 = FUN_00343282(uVar1);
  return uVar1;
}
