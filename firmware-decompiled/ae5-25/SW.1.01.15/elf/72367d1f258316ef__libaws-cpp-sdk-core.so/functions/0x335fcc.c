// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：OnFinish
// 地址：0x335fcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::OnFinish(std::__cxx11::string const&, std::__cxx11::string
   const&, std::shared_ptr<Aws::Http::HttpRequest const> const&, void*) const */

void __thiscall
Aws::Monitoring::DefaultMonitoring::OnFinish
          (DefaultMonitoring *this,string *param_1,string *param_2,shared_ptr *param_3,void *param_4
          )

{
  bool bVar1;
  DefaultContext *pDVar2;
  int iVar3;
  ostream *poVar4;
  HttpRequest *this_00;
  undefined4 uVar5;
  uchar *puVar6;
  uint uVar7;
  undefined8 uVar8;
  ostringstream aoStack_17c [200];
  string asStack_b4 [24];
  JsonValue aJStack_9c [32];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  DateTime aDStack_60 [8];
  DateTime aDStack_58 [20];
  undefined4 local_44;
  string asStack_40 [24];
  undefined4 local_28;
  int *local_24;
  DefaultContext *local_20;
  int *local_1c;

  local_1c = (int *)Utils::Logging::GetLogSystem();
  if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_17c);
    poVar4 = std::operator<<((ostream *)aoStack_17c,"OnRequestFinish Service: ");
    poVar4 = std::operator<<(poVar4,param_1);
    poVar4 = std::operator<<(poVar4,"Request: ");
    std::operator<<(poVar4,param_2);
    (**(code **)(*local_1c + 0x14))(local_1c,5,"DefaultMonitoringAllocTag",aoStack_17c);
    std::__cxx11::ostringstream::~ostringstream(aoStack_17c);
  }
  local_20 = param_4;
  Utils::Json::JsonValue::JsonValue(aJStack_9c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_7c,"ApiCall",aaStack_64);
  pDVar2 = local_20;
  this_00 = (HttpRequest *)
            std::
            __shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_3);
  uVar5 = Http::HttpRequest::GetUserAgent_abi_cxx11_(this_00);
  FUN_00335430(aJStack_9c,asStack_7c,param_1,param_2,this + 0x2c,pDVar2,1,uVar5);
  std::__cxx11::string::~string(asStack_7c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  iVar3 = *(int *)(local_20 + 0x20);
  Utils::DateTime::Now(aDStack_58);
  Utils::DateTime::operator-(aDStack_60,aDStack_58);
  uVar8 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)aDStack_60);
  if ((local_20[0x24] == (DefaultContext)0x1) || (local_20[0x25] == (DefaultContext)0x0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_00335508(aJStack_9c,iVar3 + 1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5);
  uVar5 = std::__shared_ptr<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2> *)
                     param_3);
  FUN_00335678(aJStack_9c,uVar5,*(undefined4 *)(local_20 + 0x28));
  local_44 = Utils::Json::JsonValue::View(aJStack_9c);
  Utils::Json::JsonView::WriteCompact_abi_cxx11_(SUB41(asStack_b4,0));
  puVar6 = (uchar *)std::__cxx11::string::c_str();
  uVar7 = std::__cxx11::string::size();
  Net::SimpleUDP::SendData((SimpleUDP *)(this + 4),puVar6,uVar7);
  local_24 = (int *)Utils::Logging::GetLogSystem();
  if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_17c);
    poVar4 = std::operator<<((ostream *)aoStack_17c,"Send API Metrics: \n");
    local_28 = Utils::Json::JsonValue::View(aJStack_9c);
    Utils::Json::JsonView::WriteReadable_abi_cxx11_(SUB41(asStack_40,0));
    std::operator<<(poVar4,asStack_40);
    std::__cxx11::string::~string(asStack_40);
    (**(code **)(*local_24 + 0x14))(local_24,5,"DefaultMonitoringAllocTag",aoStack_17c);
    std::__cxx11::ostringstream::~ostringstream(aoStack_17c);
  }
  Delete<Aws::Monitoring::DefaultContext>(local_20);
  std::__cxx11::string::~string(asStack_b4);
  Utils::Json::JsonValue::~JsonValue(aJStack_9c);
  return;
}
