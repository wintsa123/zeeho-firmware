// 功能：实现 stateReport：处理相关业务逻辑；调用 resourcemanager::CResourceArbiter::stateReport、AutoTrace::AutoTrace、RMTLogError、AutoTrace::~AutoTrace，使用字符串 "stateReport"，根据条件分支处理，读写参数对象字段。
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
