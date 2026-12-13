// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、RMTLogError 的调用。
// 名称：action
// 地址：0x23624
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::action(resourcemanager::ResourceAction&) */

void resourcemanager::CResourceArbiter::action(ResourceAction *param_1)

{
  AutoTrace aAStack_1c [12];

  AutoTrace::AutoTrace(aAStack_1c,*(char **)(param_1 + 0x24),"action",true);
  if (param_1[0xc] == (ResourceAction)0x0) {
    RMTLogError(*(char **)(param_1 + 0x24),"resource arbiter invaild");
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x18) + 8))();
  }
  AutoTrace::~AutoTrace(aAStack_1c);
  return;
}
