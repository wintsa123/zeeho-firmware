// 功能：功能未能确认；可见对 Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream 的调用。
// 名称：OnRequestStarted
// 地址：0x335c1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::OnRequestStarted(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<Aws::Http::HttpRequest const> const&) const */

DefaultContext *
Aws::Monitoring::DefaultMonitoring::OnRequestStarted
          (string *param_1,string *param_2,shared_ptr *param_3)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_f0 [200];
  undefined4 local_28;
  undefined4 uStack_24;
  DefaultContext local_20;
  DefaultContext *local_18;
  int *local_14;

  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_f0);
    poVar3 = std::operator<<((ostream *)aoStack_f0,"OnRequestStart Service: ");
    poVar3 = std::operator<<(poVar3,param_2);
    poVar3 = std::operator<<(poVar3,"Request: ");
    std::operator<<(poVar3,(string *)param_3);
    (**(code **)(*local_14 + 0x14))(local_14,5,"DefaultMonitoringAllocTag",aoStack_f0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
  }
  local_18 = New<Aws::Monitoring::DefaultContext>("DefaultMonitoringAllocTag");
  Utils::DateTime::Now((DateTime *)&local_28);
  *(undefined4 *)local_18 = local_28;
  *(undefined4 *)(local_18 + 4) = uStack_24;
  local_18[8] = local_20;
  *(undefined4 *)(local_18 + 0x10) = *(undefined4 *)local_18;
  *(undefined4 *)(local_18 + 0x14) = *(undefined4 *)(local_18 + 4);
  local_18[0x18] = local_18[8];
  *(undefined4 *)(local_18 + 0x20) = 0;
  return local_18;
}
