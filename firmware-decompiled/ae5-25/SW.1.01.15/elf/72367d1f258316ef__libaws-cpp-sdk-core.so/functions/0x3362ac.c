// 功能：收集一次请求尝试的 CSM 数据：组装 ApiCall、Service、请求头与结果状态、指标和异常后记录/上报
// 名称：CollectAndSendAttemptData
// 地址：0x3362ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::CollectAndSendAttemptData(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<Aws::Http::HttpRequest const> const&,
   Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > const&, Aws::Monitoring::CoreMetricsCollection
   const&, void*) const */

void __thiscall
Aws::Monitoring::DefaultMonitoring::CollectAndSendAttemptData
          (DefaultMonitoring *this,string *param_1,string *param_2,shared_ptr *param_3,
          Outcome *param_4,CoreMetricsCollection *param_5,void *param_6)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  AWSError<Aws::Client::CoreErrors> *this_00;
  int iVar4;
  HttpRequest *pHVar5;
  undefined4 uVar6;
  URI *this_01;
  ostream *poVar7;
  uchar *puVar8;
  uint uVar9;
  undefined8 uVar10;
  ostringstream aoStack_174 [200];
  string asStack_ac [24];
  JsonValue aJStack_94 [32];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  DateTime aDStack_58 [8];
  DateTime aDStack_50 [16];
  undefined4 local_40;
  string asStack_3c [24];
  undefined4 local_24;
  int *local_20;
  void *local_1c;

  local_1c = param_6;
  *(Outcome **)((int)param_6 + 0x28) = param_4;
  uVar2 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)param_4);
  *(undefined1 *)((int)local_1c + 0x24) = uVar2;
  cVar3 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)param_4);
  if (cVar3 != '\x01') {
    this_00 = (AWSError<Aws::Client::CoreErrors> *)
              Utils::
              Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                          *)param_4);
    iVar4 = Client::AWSError<Aws::Client::CoreErrors>::ShouldRetry(this_00);
    if (iVar4 != 0) {
      uVar2 = 1;
      goto LAB_0033631c;
    }
  }
  uVar2 = 0;
LAB_0033631c:
  *(undefined1 *)((int)local_1c + 0x25) = uVar2;
  Utils::Json::JsonValue::JsonValue(aJStack_94);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_74,"ApiCallAttempt",aaStack_5c);
  iVar4 = (int)local_1c + 0x10;
  pHVar5 = (HttpRequest *)
           std::
           __shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_3);
  uVar6 = Http::HttpRequest::GetUserAgent_abi_cxx11_(pHVar5);
  FUN_00335430(aJStack_94,asStack_74,param_1,param_2,this + 0x2c,iVar4,1,uVar6);
  std::__cxx11::string::~string(asStack_74);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  pHVar5 = (HttpRequest *)
           std::
           __shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_3);
  this_01 = (URI *)Http::HttpRequest::GetUri(pHVar5);
  uVar6 = Http::URI::GetAuthority_abi_cxx11_(this_01);
  Utils::DateTime::Now(aDStack_50);
  Utils::DateTime::operator-(aDStack_58,aDStack_50);
  uVar10 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                     ((duration<long_long,std::ratio<1ll,1000ll>> *)aDStack_58);
  FUN_0033555c(aJStack_94,uVar6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  uVar6 = std::__shared_ptr<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2> *)
                     param_3);
  FUN_003357e4(aJStack_94,uVar6,param_4,param_5);
  local_40 = Utils::Json::JsonValue::View(aJStack_94);
  Utils::Json::JsonView::WriteCompact_abi_cxx11_(SUB41(asStack_ac,0));
  local_20 = (int *)Utils::Logging::GetLogSystem();
  if ((local_20 == (int *)0x0) || (iVar4 = (**(code **)(*local_20 + 8))(local_20), iVar4 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_174);
    poVar7 = std::operator<<((ostream *)aoStack_174,"Send Attempt Metrics: \n");
    local_24 = Utils::Json::JsonValue::View(aJStack_94);
    Utils::Json::JsonView::WriteReadable_abi_cxx11_(SUB41(asStack_3c,0));
    std::operator<<(poVar7,asStack_3c);
    std::__cxx11::string::~string(asStack_3c);
    (**(code **)(*local_20 + 0x14))(local_20,5,"DefaultMonitoringAllocTag",aoStack_174);
    std::__cxx11::ostringstream::~ostringstream(aoStack_174);
  }
  puVar8 = (uchar *)std::__cxx11::string::c_str();
  uVar9 = std::__cxx11::string::size();
  Net::SimpleUDP::SendData((SimpleUDP *)(this + 4),puVar8,uVar9);
  std::__cxx11::string::~string(asStack_ac);
  Utils::Json::JsonValue::~JsonValue(aJStack_94);
  return;
}
