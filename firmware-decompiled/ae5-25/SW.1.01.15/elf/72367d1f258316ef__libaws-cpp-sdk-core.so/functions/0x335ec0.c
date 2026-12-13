// 功能：功能未能确认；可见对 Utils::DateTime::Now、Utils::Logging::GetLogSystem 的调用。
// 名称：OnRequestRetry
// 地址：0x335ec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::OnRequestRetry(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<Aws::Http::HttpRequest const> const&, void*) const
    */

void __thiscall
Aws::Monitoring::DefaultMonitoring::OnRequestRetry
          (DefaultMonitoring *this,string *param_1,string *param_2,shared_ptr *param_3,void *param_4
          )

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ostringstream aoStack_f0 [200];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 local_20;
  int *local_18;
  void *local_14;

  local_14 = param_4;
  *(int *)((int)param_4 + 0x20) = *(int *)((int)param_4 + 0x20) + 1;
  Utils::DateTime::Now((DateTime *)&local_28);
  *(undefined4 *)((int)local_14 + 0x10) = local_28;
  *(undefined4 *)((int)local_14 + 0x14) = uStack_24;
  *(undefined1 *)((int)local_14 + 0x18) = local_20;
  local_18 = (int *)Utils::Logging::GetLogSystem();
  if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_f0);
    poVar3 = std::operator<<((ostream *)aoStack_f0,"OnRequestRetry Service: ");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3,"Request: ");
    poVar3 = std::operator<<(poVar3,param_2);
    poVar3 = std::operator<<(poVar3," RetryCnt:");
    std::ostream::operator<<(poVar3,*(int *)((int)local_14 + 0x20));
    (**(code **)(*local_18 + 0x14))(local_18,5,"DefaultMonitoringAllocTag",aoStack_f0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
  }
  return;
}
