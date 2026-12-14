// 功能：实现 thunk_FUN_00016cb4：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、FUN_0001d898、DataMemoryBarrier、coprocessor_movefromRt，操作全局量 LAB_00016cd0、LAB_00016cda，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_00016cb4
// 地址：0x16dc0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00016cb4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar5 = iVar2 == 0;
    if (!bVar5) goto LAB_00016cd0;
    bVar5 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar5);
  *param_1 = 1;
  bVar5 = true;
LAB_00016cd0:
  if (!bVar5) {
    if (param_2 != 0) {
      return 0;
    }
    if (iVar2 != 2) {
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = 2;
      if (iVar2 == 0) goto LAB_00016cda;
    }
    do {
      FUN_0001d898(param_1,2);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = 2;
    } while (iVar2 != 0);
  }
LAB_00016cda:
  DataMemoryBarrier(0x1b);
  if (DAT_00030184 != 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = DAT_00030184;
    do {
      if (param_2 != iVar2) {
        piVar4 = param_1 + 2;
        while( true ) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (*(int *)(iVar2 + 0x144) == -1) break;
          if (param_2 == 0) {
            *piVar4 = 1;
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (*(int *)(iVar2 + 0x144) == -1) {
              *piVar4 = 0;
            }
            else {
              FUN_0001d898(piVar4);
            }
          }
          else {
            iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 0xc))();
            if (iVar1 == 0) {
              FUN_00016c6c(param_1);
              return 0;
            }
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 0x140);
    } while (iVar2 != 0);
  }
  return 1;
}
