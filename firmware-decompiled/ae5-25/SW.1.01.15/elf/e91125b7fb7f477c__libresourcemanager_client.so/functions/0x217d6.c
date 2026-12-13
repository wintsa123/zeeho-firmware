// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：disconnected
// 地址：0x217d6
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceManagerReceiver::disconnected() */

void __thiscall
resourcemanager::ResourceManagerReceiver::disconnected(ResourceManagerReceiver *this)

{
                    /* WARNING: Could not recover jumptable at 0x000217dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x10))();
  return;
}
