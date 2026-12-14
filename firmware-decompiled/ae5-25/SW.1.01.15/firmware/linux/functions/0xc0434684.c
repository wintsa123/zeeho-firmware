// 功能：任务终止路径：把当前任务状态置为 TASK_DEAD 并调用 __schedule 调度出去，之后不再返回（异常路径 software_udf 表示不可达）。
// 名称：do_task_dead
// 地址：0xc0434684
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_task_dead(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  **(undefined4 **)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) = 0x40;
  iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x8000;
  __schedule(0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04346ac);
  (*pcVar1)();
}
