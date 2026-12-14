// 功能：fork 时继承 cpuset 内存节点掩码：若父任务所在 css 带有有效 cpuset，则将父任务的 mems_allowed 复制到子任务。
// 名称：cpuset_fork
// 地址：0xc045bdac
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_fork(int param_1)

{
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(param_1 + 0x418) + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x408) =
         *(undefined4 *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x408);
  }
  return;
}
