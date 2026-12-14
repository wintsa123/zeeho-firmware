// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c524、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0009f7a4，操作全局量 LAB_0009e562，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e4f8
// 地址：0x9e4f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e4f8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;

  uVar5 = 0;
  iVar2 = FUN_0008c524();
  if (iVar2 == 0x10) {
    iVar2 = 0x65;
    while (((iVar2 = iVar2 + -1, iVar2 != 0 && (*param_1 != 0)) && (param_1[1] == 0))) {
      DataMemoryBarrier(0x1b);
    }
    do {
      do {
        iVar2 = FUN_0008c524(param_1);
        if (iVar2 != 0x10) {
          return;
        }
        uVar3 = *param_1;
      } while ((uVar3 == 0) || ((uVar3 & 0x7fffffff) != 0x7fffffff));
      puVar4 = param_1 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar4);
        bVar1 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar1);
      *puVar4 = *puVar4 + 1;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        if (uVar3 != *param_1) goto LAB_0009e562;
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *param_1 = uVar3 | 0x80000000;
LAB_0009e562:
      DataMemoryBarrier(0x1b);
      uVar3 = FUN_0009f7a4(param_1,uVar3 | 0x80000000,0,0,param_1[2] ^ 0x80,uVar5,param_3);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar4);
        bVar1 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar1);
      *puVar4 = *puVar4 - 1;
      DataMemoryBarrier(0x1b);
    } while ((uVar3 & 0xfffffffb) == 0);
  }
  return;
}
