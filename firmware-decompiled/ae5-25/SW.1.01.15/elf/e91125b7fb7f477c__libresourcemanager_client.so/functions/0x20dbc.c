// 功能：功能未能确认；可见对 RMTLogError 的调用。
// 名称：unborrowed
// 地址：0x20dbc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::unborrowed() */

void __thiscall resourcemanager::CResourceHolder::unborrowed(CResourceHolder *this)

{
  if (this[0xc] == (CResourceHolder)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource holder invaild");
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x18) + 0x18))();
  return;
}
