// 功能：功能未能确认；可见对 swap、function 的调用。
// 名称：FUN_0028b654
// 地址：0x28b654
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

function * FUN_0028b654(function *param_1,undefined4 param_2)

{
  function<void()> afStack_20 [20];

  FUN_002903c0(param_2);
  FUN_002903d6(afStack_20);
  std::function<void()>::swap(afStack_20,param_1);
  std::function<void()>::~function(afStack_20);
  return param_1;
}
