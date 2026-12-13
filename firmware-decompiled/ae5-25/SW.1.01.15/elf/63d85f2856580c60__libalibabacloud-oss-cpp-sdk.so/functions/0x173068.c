// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：FUN_00173068
// 地址：0x173068
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_00173068(shared_ptr<std::iostream> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  shared_ptr asStack_10 [8];

  uVar1 = FUN_00173d5c(param_2);
  FUN_001706ce(asStack_10,uVar1);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(param_1,asStack_10);
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_10);
  return param_1;
}
