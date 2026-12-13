// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：FUN_0019f250
// 地址：0x19f250
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_0019f250(shared_ptr<std::iostream> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  shared_ptr asStack_10 [8];

  uVar1 = FUN_0019f32e(param_2);
  FUN_0019f028(asStack_10,uVar1);
  std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>(param_1,asStack_10);
  std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
            ((shared_ptr<std::__cxx11::stringstream> *)asStack_10);
  return param_1;
}
