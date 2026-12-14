// 功能：percpu 读锁慢路径：先递增当前 CPU 读者计数，若写者活跃则调用 rwsem_down_read_failed 等待，成功后用 __percpu_up_read 归还临时持有的计数。
// 名称：__percpu_down_read
// 地址：0xc043ac54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __percpu_down_read(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte in_Q;

  if (*(int *)(param_1 + 0x38) == 0) {
    return 1;
  }
  __percpu_up_read();
  uVar2 = 0;
  if (param_2 == 0) {
    puVar4 = (uint *)(param_1 + 0x24);
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4 + 1;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = uVar3;
    cVar7 = (int)uVar3 < 0;
    cVar8 = uVar3 == 0;
    cVar5 = '\x01';
    cVar6 = '\0';
    if ((int)uVar3 < 1) {
      rwsem_down_read_failed(puVar4);
    }
    disableIRQinterrupts();
    **(int **)(param_1 + 0x20) = **(int **)(param_1 + 0x20) + 1;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4 - 1;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = uVar3;
    if (((int)uVar3 < -1) && ((uVar3 & 0xffff) == 0)) {
      rwsem_wake(puVar4,(uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar5 << 2 | cVar6 << 1 | in_Q) <<
                        0x1b);
    }
    uVar2 = 1;
  }
  return uVar2;
}
