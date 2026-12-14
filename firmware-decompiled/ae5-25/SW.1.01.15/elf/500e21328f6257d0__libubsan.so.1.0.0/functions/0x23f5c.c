// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_00018690，操作全局量 DAT_000c2be4、DAT_000c2be0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023f5c
// 地址：0x23f5c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023f5c(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;

  cVar4 = DAT_000c2be4;
  do {
    ExclusiveAccess(0xc2be4);
    bVar1 = (bool)hasExclusiveAccess(0xc2be4);
  } while (!bVar1);
  DAT_000c2be4 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar4 != '\0') {
    FUN_00018690();
  }
  iVar3 = DAT_000c2be0;
  iVar2 = DAT_000c2bdc;
  if (DAT_000c2bd8 != 0) {
    *param_1 = DAT_000c2bd8;
    param_1[1] = iVar2;
    param_1[2] = iVar3;
  }
  DataMemoryBarrier(0x1b);
  DAT_000c2be4 = 0;
  return;
}
