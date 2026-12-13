// 功能：构造 function 对象。
// 名称：function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2},void,void>
// 地址：0x3c2c7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void
   ()>::function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2},
   void, void>(smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2})
    */

_Any_data * __thiscall
std::function<void()>::
function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_,void,void>
          (function<void()> *this,_lambda___2_ param_2)

{
  function<void()> *pfVar1;
  bool bVar2;
  type *ptVar3;
  _lambda___2_ local_18 [4];
  function<void()> *local_14;

  local_18[0] = param_2;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::
          _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
          ::
          _M_not_empty_function<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
                    (local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_&>
                       (local_18);
    _Function_base::
    _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
    ::_M_init_functor((_Any_data *)pfVar1,(_lambda___2_ *)ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<void(),smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::
         _Base_manager<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
         ::_M_manager;
  }
  return (_Any_data *)local_14;
}
