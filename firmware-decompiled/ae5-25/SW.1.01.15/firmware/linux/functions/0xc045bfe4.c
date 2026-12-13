// 功能：功能未能确认；可见对 mmput、kfree 的调用。
// 名称：cpuset_migrate_mm_workfn
// 地址：0xc045bfe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_migrate_mm_workfn(int param_1)

{
  mmput(*(undefined4 *)(param_1 + 0x10));
  kfree(param_1);
  return;
}
