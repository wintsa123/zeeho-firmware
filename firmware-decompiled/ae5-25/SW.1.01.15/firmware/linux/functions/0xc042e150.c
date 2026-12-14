// 功能：获取任务的 active pid 命名空间：从任务主 pid 结构的最深层 upid 取出对应 pid_namespace 指针。
// 名称：task_active_pid_ns
// 地址：0xc042e150
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 task_active_pid_ns(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x224);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + *(int *)(iVar1 + 4) * 0x10 + 0x20);
  }
  return uVar2;
}
