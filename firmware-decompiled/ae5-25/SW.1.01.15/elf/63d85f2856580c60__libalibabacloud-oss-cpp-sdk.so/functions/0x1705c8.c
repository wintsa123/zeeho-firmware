// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：FUN_001705c8
// 地址：0x1705c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_001705c8(shared_ptr<std::iostream> *param_1,shared_ptr *param_2)

{
  std::shared_ptr<std::iostream>::shared_ptr(param_1,param_2);
  return param_1;
}
