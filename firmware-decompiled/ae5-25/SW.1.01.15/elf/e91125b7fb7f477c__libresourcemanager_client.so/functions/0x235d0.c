// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、RMTLogError 的调用。
// 名称：stateReport
// 地址：0x235d0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::stateReport(std::vector<resourcemanager::ResourceState,
   std::allocator<resourcemanager::ResourceState> >&) */

void resourcemanager::CResourceArbiter::stateReport(vector *param_1)

{
  AutoTrace aAStack_1c [12];

  AutoTrace::AutoTrace(aAStack_1c,*(char **)(param_1 + 0x24),"stateReport",true);
  if (param_1[0xc] == (vector)0x0) {
    RMTLogError(*(char **)(param_1 + 0x24),"resource arbiter invaild");
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))();
  }
  AutoTrace::~AutoTrace(aAStack_1c);
  return;
}
