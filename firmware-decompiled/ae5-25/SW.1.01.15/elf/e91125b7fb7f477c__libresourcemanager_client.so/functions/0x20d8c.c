// 功能：功能未能确认；可见对 RMTLogError 的调用。
// 名称：untaked
// 地址：0x20d8c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::untaked() */

void __thiscall resourcemanager::CResourceHolder::untaked(CResourceHolder *this)

{
  if (this[0xc] == (CResourceHolder)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource holder invaild");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x18) + 0x10))();
  return;
}
