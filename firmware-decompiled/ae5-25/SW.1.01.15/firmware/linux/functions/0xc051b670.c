// 功能：统计当前 plug 中属于指定队列的请求数：MQ 队列检查 mq_list 队列内请求的 q 指针，legacy 队列只判断 plug 队列指针匹配。
// 名称：blk_plug_queued_count
// 地址：0xc051b670
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_plug_queued_count(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_84 [128];

  piVar3 = *(int **)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x39c);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    piVar3 = piVar3 + 2;
  }
  piVar4 = (int *)*piVar3;
  iVar2 = 0;
  while (piVar3 != piVar4) {
    piVar1 = piVar4 + 6;
    piVar4 = (int *)*piVar4;
    if (*piVar1 == param_1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
