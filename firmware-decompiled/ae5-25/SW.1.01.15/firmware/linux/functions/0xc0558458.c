// 功能：清空 tty flip buffer：持 buf 锁并独占，遍历释放排队中的 buffer，重置 head/tail，并调用线路规程 flush_buffer 回调
// 名称：tty_buffer_flush
// 地址：0xc0558458
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_flush(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar3 = *(int **)(param_1 + 400);
  piVar5 = piVar3 + 8;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  mutex_lock(piVar3 + 5);
  uVar2 = extraout_r1;
  for (piVar4 = *(int **)*piVar3; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    tty_buffer_free(piVar3,*piVar3);
    *piVar3 = (int)piVar4;
    uVar2 = extraout_r1_00;
  }
  *(undefined4 *)(*piVar3 + 0x10) = *(undefined4 *)(*piVar3 + 0xc);
  if ((param_2 != (int *)0x0) && (*(code **)(*param_2 + 0x18) != (code *)0x0)) {
    (**(code **)(*param_2 + 0x18))(param_1);
    uVar2 = extraout_r1_01;
  }
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  mutex_unlock(piVar3 + 5,uVar2,0,param_4);
  return;
}
