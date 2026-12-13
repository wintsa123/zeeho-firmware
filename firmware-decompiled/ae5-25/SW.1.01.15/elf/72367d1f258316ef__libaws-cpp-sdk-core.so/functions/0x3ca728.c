// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3ca728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (),
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>::_M_invoke(std::_Any_data
   const&) */

void std::
     _Function_handler<void(),smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
     ::_M_invoke(_Any_data *param_1)

{
  _lambda___2_ *this;

  this = (_lambda___2_ *)
         _Function_base::
         _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
         ::_M_get_pointer(param_1);
  smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}::operator()
            (this);
  return;
}
