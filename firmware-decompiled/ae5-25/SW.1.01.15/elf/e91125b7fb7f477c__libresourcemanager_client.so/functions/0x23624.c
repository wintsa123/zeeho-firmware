// 功能：实现 action：处理相关业务逻辑；调用 resourcemanager::CResourceArbiter::action、AutoTrace::AutoTrace、RMTLogError、AutoTrace::~AutoTrace，使用字符串 "action"，根据条件分支处理，读写参数对象字段。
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
