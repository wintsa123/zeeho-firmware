// 功能：插入文件锁到阻塞链并登记到全局锁链表：取当前进程相关结构（current→+0x208→+0x224）的 struct pid 引用计数加一并存入 fl+0x30（fl_nspid）；把 fl->fl_list（+4）插到 param_2 链表头前；把 fl+0xc 头插到全局锁链表 DAT_c0819ce4，清 +0x2c
// 名称：locks_insert_lock_ctx
// 地址：0xc04be8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_insert_lock_ctx(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_84 [128];

  piVar2 = *(int **)(*(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x208) +
                    0x224);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int **)(param_1 + 0x30) = piVar2;
  piVar2 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 4;
  *(int *)(param_1 + 4) = param_2;
  *(int **)(param_1 + 8) = piVar2;
  *piVar2 = param_1 + 4;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(int *)(param_1 + 0xc) = DAT_c0819ce4;
  if (DAT_c0819ce4 != 0) {
    *(int *)(DAT_c0819ce4 + 4) = param_1 + 0xc;
  }
  DAT_c0819ce4 = param_1 + 0xc;
  *(int **)(param_1 + 0x10) = &DAT_c0819ce4;
  return;
}
