// 功能：对返回 XML 型 AmazonWebServiceResult Outcome 的调用做耗时插桩：创建 Microseconds 直方图并用 steady_clock 统计执行时间、记录观测后返回 Outcome。
// 名称：MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
// 地址：0x3b7400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >
   smithy::components::tracing::TracingUtils::MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >
   >(std::function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > ()>, std::__cxx11::string const&,
   smithy::components::tracing::Meter const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&&, std::__cxx11::string const&) */

TracingUtils * __thiscall
smithy::components::tracing::TracingUtils::
MakeCallWithTiming<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
          (TracingUtils *this,undefined4 param_2,string *param_3,int *param_4,type *param_5,
          string *param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  map *pmVar5;
  code *pcVar6;
  unique_ptr auStack_184 [4];
  time_point_conflict atStack_180 [12];
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  afStack_174 [220];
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
  std::
  function<Aws::Utils::Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>()>
  ::operator()(afStack_174);
  std::chrono::_V2::steady_clock::now();
  std::chrono::operator-(atStack_90,atStack_180);
  std::chrono::
  duration_cast<std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>,long_long,std::ratio<1ll,1000000000ll>>
            (acStack_98,atStack_90);
  local_20 = std::chrono::duration<long_long,std::ratio<1ll,1000000ll>>::count
                       ((duration<long_long,std::ratio<1ll,1000000ll>> *)acStack_98);
  pcVar6 = *(code **)(*param_4 + 0x14);
  std::__cxx11::string::string(asStack_88,param_3);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,"Microseconds",aaStack_58);
  std::__cxx11::string::string(asStack_54,param_6);
  (*pcVar6)(auStack_184,param_4,asStack_88,asStack_70,asStack_54);
  std::__cxx11::string::~string(asStack_54);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  std::__cxx11::string::~string(asStack_88);
  bVar1 = std::unique_ptr::operator_cast_to_bool(auStack_184);
  if (bVar1) {
    piVar3 = (int *)std::
                    unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                    ::operator->((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                                  *)auStack_184);
    pcVar6 = *(code **)(*piVar3 + 8);
    uVar4 = __aeabi_l2d((undefined4)local_20,local_20._4_4_);
    pmVar5 = std::
             forward<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                       (param_5);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::map(amStack_3c,pmVar5);
    (*pcVar6)(uVar4,piVar3,amStack_3c);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~map(amStack_3c);
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)this,(Outcome *)afStack_174);
  }
  else {
    local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*local_24 + 0xc))(local_24,2,"TracingUtil","Failed to create histogram");
    }
    Aws::Utils::
    Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
    ::Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
               *)this);
  }
  std::
  unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
  ::~unique_ptr((unique_ptr<smithy::components::tracing::Histogram,Aws::Deleter<smithy::components::tracing::Histogram>>
                 *)auStack_184);
  Aws::Utils::
  Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
  ::~Outcome((Outcome<Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              *)afStack_174);
  return this;
}
