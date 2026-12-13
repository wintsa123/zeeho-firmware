// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fput
// 地址：0xc0493a18
// 组件：Linux
// 反编译器：Ghidra 12.2

void fput(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_88 [128];

  piVar3 = (int *)(param_1 + 0x18);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  iVar2 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  if (((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) &&
     (-1 < *(int *)(iVar2 + 0xc) << 10)) {
    *(undefined4 *)(param_1 + 4) = 0xc0493a15;
    iVar2 = task_work_add(iVar2,param_1,1);
    if (iVar2 == 0) {
      return;
    }
  }
  iVar2 = llist_add_batch(param_1,param_1,&DAT_c0843418);
  if (iVar2 == 0) {
    return;
  }
  queue_delayed_work_on(1,0,&DAT_c08197e4);
  return;
}
