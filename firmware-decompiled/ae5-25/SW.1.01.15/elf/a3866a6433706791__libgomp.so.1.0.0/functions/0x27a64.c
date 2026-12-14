// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027a64
// 地址：0x27a64
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00027a64(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}
