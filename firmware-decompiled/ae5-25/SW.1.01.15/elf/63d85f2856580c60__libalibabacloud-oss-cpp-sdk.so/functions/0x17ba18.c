// 功能：实现 _M_do_set：设置、写入或发送数据；调用 std::__future_base::_State_baseV2::_M_do_set、operator、swap、unique_ptr，读写参数对象字段，返回处理结果。
// 名称：_M_do_set
// 地址：0x17ba18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_M_do_set(std::function<std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter> ()>*, bool*) */

void __thiscall
std::__future_base::_State_baseV2::_M_do_set(_State_baseV2 *this,function *param_1,bool *param_2)

{
  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  afStack_c [4];

  function<std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>()>
  ::operator()(afStack_c);
  *param_2 = true;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::swap
            ((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
              *)(this + 4),afStack_c);
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  ~unique_ptr((unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
               *)afStack_c);
  return;
}
