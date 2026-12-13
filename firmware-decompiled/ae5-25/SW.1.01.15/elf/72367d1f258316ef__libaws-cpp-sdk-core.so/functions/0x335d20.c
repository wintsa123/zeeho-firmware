// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：OnRequestSucceeded
// 地址：0x335d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::OnRequestSucceeded(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<Aws::Http::HttpRequest const> const&,
   Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > const&, Aws::Monitoring::CoreMetricsCollection
   const&, void*) const */

void __thiscall
Aws::Monitoring::DefaultMonitoring::OnRequestSucceeded
          (DefaultMonitoring *this,string *param_1,string *param_2,shared_ptr *param_3,
          Outcome *param_4,CoreMetricsCollection *param_5,void *param_6)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_dc [200];
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    poVar3 = std::operator<<((ostream *)aoStack_dc,"OnRequestSucceeded Service: ");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3,"Request: ");
    std::operator<<(poVar3,param_2);
    (**(code **)(*local_14 + 0x14))(local_14,5,"DefaultMonitoringAllocTag",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  CollectAndSendAttemptData(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
