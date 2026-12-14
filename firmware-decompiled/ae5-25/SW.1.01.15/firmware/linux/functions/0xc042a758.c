// 功能：把工作插入 pwq 队列：校验 pwq 与 work 状态，按是否插到链表头调整顺序，写入 work 的池标记并在需要时唤醒 worker。
// 名称：insert_work
// 地址：0xc042a758
// 组件：Linux
// 反编译器：Ghidra 12.2

void insert_work(int *param_1,uint *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *param_1;
  if ((-1 < (int)(*param_2 << 0x1f)) && (DAT_c08346db == '\0')) {
    DAT_c08346db = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x268);
  }
  *param_2 = (uint)param_1 | param_4 | 5;
  puVar1 = *(undefined4 **)(param_3 + 4);
  *(uint **)(param_3 + 4) = param_2 + 1;
  param_2[1] = param_3;
  param_2[2] = (uint)puVar1;
  *puVar1 = param_2 + 1;
  get_pwq(param_1);
  if (((*(int *)(iVar2 + 0x1a4) == 0) && ((int *)(iVar2 + 0x24) != *(int **)(iVar2 + 0x24))) &&
     (*(int *)(iVar2 + 0x24) != 0)) {
    wake_up_process(*(undefined4 *)(*(int *)(iVar2 + 0x24) + 0x20));
    return;
  }
  return;
}
