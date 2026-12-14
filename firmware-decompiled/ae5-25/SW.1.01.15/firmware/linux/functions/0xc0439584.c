// 功能：任务切换到 DL 类：检查并更新 DL 参数，若任务在运行队列上则 resched_curr 触发抢占。
// 名称：switched_to_dl
// 地址：0xc0439584
// 组件：Linux
// 反编译器：Ghidra 12.2

void switched_to_dl(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_2 + 0x14) != 1) {
    return;
  }
  uVar2 = *(uint *)(param_2 + 0xf8);
  iVar1 = *(int *)(param_2 + 0xfc);
  if ((int)((iVar1 - *(int *)(param_1 + 0x474)) - (uint)(uVar2 < *(uint *)(param_1 + 0x470))) < 0) {
    if (*(int *)(param_2 + 0x108) != 0) {
      warn_slowpath_null("kernel/sched/deadline.c",0x156);
      uVar2 = *(uint *)(param_2 + 0xf8);
      iVar1 = *(int *)(param_2 + 0xfc);
    }
    if ((int)(-(uint)(uVar2 != 0) - iVar1) < 0) {
      warn_slowpath_null("kernel/sched/deadline.c",0x157);
    }
    if (*(int *)(param_2 + 0x104) == 0) {
      *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_2 + 0xd0);
      *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(param_2 + 200);
      *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_2 + 0xcc);
      *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_2 + 0xd4);
      iVar1 = *(int *)(param_1 + 0x454);
      goto joined_r0xc0439640;
    }
  }
  iVar1 = *(int *)(param_1 + 0x454);
joined_r0xc0439640:
  if ((param_2 == iVar1) ||
     ((*(int *)(iVar1 + 0x18) < 0 &&
      (-1 < (int)((*(int *)(param_2 + 0xfc) - *(int *)(iVar1 + 0xfc)) -
                 (uint)(*(uint *)(param_2 + 0xf8) < *(uint *)(iVar1 + 0xf8))))))) {
    return;
  }
  resched_curr(param_1);
  return;
}
