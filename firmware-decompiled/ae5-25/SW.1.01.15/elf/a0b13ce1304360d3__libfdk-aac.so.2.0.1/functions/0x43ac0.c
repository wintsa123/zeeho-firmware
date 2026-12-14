// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002cf60、FUN_0002cf38、FUN_0002ceec、FUN_0002cf10、FUN_0002cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00043ac0
// 地址：0x43ac0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00043ac0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if ((param_1 != (int *)0x0) && (iVar3 = *param_1, iVar3 != 0)) {
    piVar4 = (int *)(iVar3 + 0xeb4);
    do {
      piVar4 = piVar4 + 1;
      if ((int *)*piVar4 != (int *)0x0) {
        if (*(int *)*piVar4 != 0) {
          FUN_0002cf60();
        }
        FUN_0002cf38(piVar4);
      }
    } while (piVar4 != (int *)(iVar3 + 0xed4));
    piVar4 = (int *)(iVar3 + 0xe94);
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 != 0) {
        FUN_0002ceec(piVar4);
      }
    } while (piVar4 != (int *)(iVar3 + 0xeb4));
    FUN_0002cf10(param_1);
  }
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
    iVar5 = 0;
    if (iVar3 != 0) {
      do {
        iVar2 = iVar5 + 8;
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar3 + iVar2 * 4) != 0) {
          FUN_0002cfe0(iVar3 + iVar1 + 0x20);
          iVar3 = *param_2;
        }
      } while (iVar5 != 8);
      iVar5 = 0;
      while( true ) {
        iVar2 = iVar5 * 4;
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar3 + iVar1) != 0) {
          FUN_0002cfb8(iVar3 + iVar2);
        }
        if (iVar5 == 8) break;
        iVar3 = *param_2;
      }
      if (param_2 == (int *)0x0) {
        return;
      }
      free((void *)*param_2);
      *param_2 = 0;
      return;
    }
  }
  return;
}
