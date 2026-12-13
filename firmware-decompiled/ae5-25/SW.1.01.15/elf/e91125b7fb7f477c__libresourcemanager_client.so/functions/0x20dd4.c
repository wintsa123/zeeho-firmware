// 功能：功能未能确认；可见对 RMTLogError 的调用。
// 名称：action
// 地址：0x20dd4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::action(resourcemanager::ResourceAction&) */

void resourcemanager::CResourceHolder::action(ResourceAction *param_1)

{
  if (param_1[0xc] == (ResourceAction)0x0) {
    RMTLogError(*(char **)(param_1 + 0x24),"resource holder invaild");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 8))();
  return;
}
