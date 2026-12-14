// 功能：遍历指定 sem 或整个信号量集合的等待队列，对每个 sem_queue 调用 perform_atomic_semop 判断能否完成，能完成则摘链唤醒其进程并累计错误码。
// 名称：wake_const_ops
// 地址：0xc04fc69c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wake_const_ops(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;

  if (param_2 == -1) {
    piVar7 = (int *)(param_1 + 0x38);
    iVar2 = param_3;
  }
  else {
    piVar7 = *(int **)(param_1 + 0x2c);
    iVar2 = 0x1c;
  }
  uVar8 = 0;
  if (param_2 != -1) {
    piVar7 = (int *)((int)piVar7 + iVar2 * param_2 + 0x10);
  }
  piVar6 = (int *)*piVar7;
  do {
    piVar5 = piVar6;
    if (piVar7 == piVar5) {
      return uVar8;
    }
    while( true ) {
      piVar6 = (int *)*piVar5;
      iVar2 = perform_atomic_semop(param_1,piVar5);
      if (0 < iVar2) break;
      iVar1 = *piVar5;
      piVar3 = (int *)piVar5[1];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar5 = 0x100;
      piVar5[1] = 0x200;
      if (1 < piVar5[8]) {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      }
      piVar5[4] = iVar2;
      piVar5[5] = 1;
      puVar4 = *(undefined4 **)(param_3 + 4);
      if (iVar2 == 0) {
        uVar8 = 1;
      }
      *(int **)(param_3 + 4) = piVar5;
      *piVar5 = param_3;
      piVar5[1] = (int)puVar4;
      *puVar4 = piVar5;
      piVar5 = piVar6;
      if (piVar7 == piVar6) {
        return uVar8;
      }
    }
  } while( true );
}
