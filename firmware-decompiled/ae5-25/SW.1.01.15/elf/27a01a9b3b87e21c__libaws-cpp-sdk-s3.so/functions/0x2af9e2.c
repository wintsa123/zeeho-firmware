// 功能：TelemetryProvider：读取 Tracer。
// 名称：getTracer
// 地址：0x2af9e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::getTracer(std::__cxx11::string,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

undefined4
smithy::components::tracing::TelemetryProvider::getTracer
          (undefined4 param_1,int param_2,string *param_3,undefined4 param_4)

{
  int *piVar1;
  type *ptVar2;
  code *pcVar3;
  string asStack_28 [24];

  piVar1 = (int *)std::
                  unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                  ::operator->((unique_ptr<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                                *)(param_2 + 0xc));
  pcVar3 = *(code **)(*piVar1 + 8);
  ptVar2 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string(asStack_28,(string *)ptVar2);
  (*pcVar3)(param_1,piVar1,asStack_28,param_4);
  std::__cxx11::string::~string(asStack_28);
  return param_1;
}
