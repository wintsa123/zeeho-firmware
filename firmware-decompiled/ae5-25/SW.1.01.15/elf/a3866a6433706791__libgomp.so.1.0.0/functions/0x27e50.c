// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4、FUN_00025a80，操作全局量 LAB_00027e72，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027e50
// 地址：0x27e50
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027e50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_2c;
  int local_28;

  piVar4 = (int *)(param_1 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    if (!bVar5) goto LAB_00027e72;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_00027e72:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  if (*(int *)(param_1 + 0x5c) == 2) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar1 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    if (-1 < iVar1) {
      return 0;
    }
    FUN_00025a80(piVar4);
    uVar2 = 0;
  }
  else {
    local_28 = param_2 + 1;
    local_2c = param_2;
    iVar1 = FUN_0002b7e8(param_1 + 0x54,&local_2c);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar5 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar5);
    *piVar4 = 0;
    if (iVar3 < 0) {
      FUN_00025a80(piVar4);
    }
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}
