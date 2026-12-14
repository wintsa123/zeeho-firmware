// 功能：对返回 bool 的调用做耗时插桩：创建 Microseconds 直方图并用 steady_clock 测量执行时间、记录观测后返回原值，直方图创建失败时记录 'Failed to create histogram'。
// 名称：MakeCallWithTiming<bool>
// 地址：0x3b6488
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool smithy::components::tracing::TracingUtils::MakeCallWithTiming<bool>(std::function<bool ()>,
   std::__cxx11::string const&, smithy::components::tracing::Meter const&,
   std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&,
   std::__cxx11::string const&) */

bool smithy::components::tracing::TracingUtils::MakeCallWithTiming<bool>
               (function<bool()> *param_1,string *param_2,int *param_3,type *param_4,string *param_5
               )

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  map *pmVar5;
  undefined1 uVar6;
  code *pcVar7;
  unique_ptr auStack_b4 [4];
  time_point_conflict atStack_b0 [16];
  chrono acStack_a0 [8];
  time_point_conflict atStack_98 [8];
  string asStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_44 [24];
  int *local_2c;
  undefined8 local_28;
  undefined1 local_19;

  std::chrono::_V2::steady_clock::now();
  local_19 = std::function<bool()>::operator()(param_1);
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator-(atStack_98,atStack_b0);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_a0,atStack_98);
  local_28 = std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000000ll>> *)acStack_a0);
  pcVar7 = *(code **)(*param_3 + 0x14);
  std::__cxx11::string::string(asStack_90,param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_78,"Microseconds",aaStack_60);
  std::__cxx11::string::string(asStack_5c,param_5);
  (*pcVar7)(auStack_b4,param_3,asStack_90,asStack_78,asStack_5c);
  std::__cxx11::string::~string(asStack_5c);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  std::__cxx11::string::~string(asStack_90);
  bVar1 = std::unique_ptr::operator_cast_to_bool(auStack_b4);
  if (bVar1) {
    piVar3 = (int *)std::
                    unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                    ::operator->((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                                  *)auStack_b4);
    pcVar7 = *(code **)(*piVar3 + 8);
    uVar4 = __aeabi_l2d((undefined4)local_28,local_28._4_4_);
    pmVar5 = std::
             forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                       (param_4);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_44,pmVar5);
    (*pcVar7)(uVar4,piVar3,amStack_44);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_44);
    uVar6 = local_19;
  }
  else {
    local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*local_2c + 0xc))(local_2c,2,"TracingUtil","Failed to create histogram");
    }
    uVar6 = 0;
  }
  std::
  unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                 *)auStack_b4);
  return (bool)uVar6;
}
