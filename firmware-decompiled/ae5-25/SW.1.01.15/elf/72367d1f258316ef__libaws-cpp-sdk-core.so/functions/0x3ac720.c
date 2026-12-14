// 功能：在 steady_clock 起止时间之间执行回调并记录微秒级耗时直方图，创建直方图失败时输出 TracingUtil 日志。
// 名称：MakeCallWithTiming
// 地址：0x3ac720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TracingUtils::MakeCallWithTiming(std::function<void ()>,
   std::__cxx11::string, smithy::components::tracing::Meter const&, std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   std::__cxx11::string) */

void smithy::components::tracing::TracingUtils::MakeCallWithTiming
               (function<void()> *param_1,string *param_2,int *param_3,type *param_4,string *param_5
               )

{
  bool bVar1;
  type *ptVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  map *pmVar6;
  code *pcVar7;
  unique_ptr auStack_ac [4];
  time_point_conflict atStack_a8 [16];
  chrono acStack_98 [8];
  time_point_conflict atStack_90 [8];
  string asStack_88 [24];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  string asStack_54 [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_3c [24];
  int *local_24;
  undefined8 local_20;

  std::chrono::_V2::steady_clock::now();
  std::function<void()>::operator()(param_1);
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator-(atStack_90,atStack_a8);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_98,atStack_90);
  local_20 = std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000000ll>> *)acStack_98);
  pcVar7 = *(code **)(*param_3 + 0x14);
  ptVar2 = std::move<std::__cxx11::string&>(param_2);
  std::__cxx11::string::string(asStack_88,(string *)ptVar2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,"Microseconds",aaStack_58);
  ptVar2 = std::move<std::__cxx11::string&>(param_5);
  std::__cxx11::string::string(asStack_54,(string *)ptVar2);
  (*pcVar7)(auStack_ac,param_3,asStack_88,asStack_70,asStack_54);
  std::__cxx11::string::~string(asStack_54);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::__cxx11::string::~string(asStack_88);
  bVar1 = std::unique_ptr::operator_cast_to_bool(auStack_ac);
  if (bVar1) {
    piVar4 = (int *)std::
                    unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                    ::operator->((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                                  *)auStack_ac);
    pcVar7 = *(code **)(*piVar4 + 8);
    uVar5 = __aeabi_l2d((undefined4)local_20,local_20._4_4_);
    pmVar6 = std::
             forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                       (param_4);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_3c,pmVar6);
    (*pcVar7)(uVar5,piVar4,amStack_3c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_3c);
    goto LAB_003ac8be;
  }
  local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
  if (local_24 == (int *)0x0) {
LAB_003ac84e:
    bVar1 = false;
  }
  else {
    iVar3 = (**(code **)(*local_24 + 8))(local_24);
    if (iVar3 < 2) goto LAB_003ac84e;
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)(*local_24 + 0xc))(local_24,2,"TracingUtil","Failed to create histogram");
  }
LAB_003ac8be:
  std::
  unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                 *)auStack_ac);
  return;
}
