// 功能：function：交换对象内容。
// 名称：swap
// 地址：0x2348cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool (char)>::swap(std::function<bool (char)>&) */

void __thiscall std::function<bool(char)>::swap(function<bool(char)> *this,function *param_1)

{
  swap<std::_Any_data>((_Any_data *)this,(_Any_data *)param_1);
  swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
            ((_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(this + 8),
             (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)(param_1 + 8));
  swap<bool(*)(std::_Any_data_const&,char&&)>
            ((_func_bool__Any_data_ptr_char_ptr *)(this + 0xc),
             (_func_bool__Any_data_ptr_char_ptr *)(param_1 + 0xc));
  return;
}
