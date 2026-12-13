// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、shared_ptr 的调用。
// 名称：FUN_00320f58
// 地址：0x320f58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

shared_ptr<std::iostream> * FUN_00320f58(shared_ptr<std::iostream> *param_1,undefined4 *param_2)

{
  bool bVar1;
  Aws aAStack_14 [8];
  shared_ptr *local_c;

  local_c = (shared_ptr *)(**(code **)(*(int *)*param_2 + 0x20))(*param_2);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)local_c);
  if (bVar1) {
    std::shared_ptr<std::iostream>::shared_ptr(param_1,local_c);
  }
  else {
    Aws::MakeShared<std::__cxx11::stringstream,char_const(&)[1]>
              (aAStack_14,"HttpRequestConversion","");
    std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
              (param_1,(shared_ptr *)aAStack_14);
    std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
              ((shared_ptr<std::__cxx11::stringstream> *)aAStack_14);
  }
  return param_1;
}
