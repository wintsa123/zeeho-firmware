// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013240，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013270
// 地址：0x13270
// 组件：atrace
// 反编译器：Ghidra 12.2

int FUN_00013270(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 + 0x58;
  if (*(int *)(param_1 + 0xc) == 0 && *(int *)(param_1 + 8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  do {
    iVar1 = iVar2;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar4 = *(int *)(param_1 + 0x10);
      iVar1 = FUN_00013240();
      if ((iVar1 == 0) && (iVar1 = iVar2, iVar4 == 1)) {
        return 0;
      }
    }
    param_1 = param_1 + 8;
    iVar2 = iVar1;
    if (iVar3 == param_1) {
      return iVar1;
    }
  } while( true );
}
