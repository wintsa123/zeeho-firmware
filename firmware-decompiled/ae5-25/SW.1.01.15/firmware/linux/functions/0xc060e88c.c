// 功能：按当前线程 pid 在 proc 的 threads 红黑树中查找或新建 binder_thread，初始化其等待队列、todo 链表、默认优先级并插入。
// 名称：binder_get_thread
// 地址：0xc060e88c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * binder_get_thread(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_98 [128];

  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    piVar4 = (int *)(param_1 + 8);
  }
  else {
    iVar2 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x1e8);
    while( true ) {
      piVar4 = (int *)(iVar3 + 4);
      if (iVar2 < *(int *)(iVar3 + 0xc)) {
        piVar4 = (int *)(iVar3 + 8);
      }
      else if (iVar2 <= *(int *)(iVar3 + 0xc)) {
        return (int *)(iVar3 + -4);
      }
      if (*piVar4 == 0) break;
      iVar3 = *piVar4;
    }
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  _DAT_c084bd24 = _DAT_c084bd24 + 1;
  piVar1[4] = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x1e8);
  __init_waitqueue_head(piVar1 + 0xb,"&thread->wait",&DAT_c084bd60);
  piVar1[7] = (int)(piVar1 + 7);
  piVar1[8] = (int)(piVar1 + 7);
  piVar1[1] = iVar3;
  piVar1[2] = 0;
  piVar1[3] = 0;
  *piVar4 = (int)(piVar1 + 1);
  rb_insert_color(piVar1 + 1,(int *)(param_1 + 8));
  piVar1[9] = 0x7201;
  piVar1[10] = 0x7201;
  piVar1[5] = piVar1[5] | 0x20;
  return piVar1;
}
