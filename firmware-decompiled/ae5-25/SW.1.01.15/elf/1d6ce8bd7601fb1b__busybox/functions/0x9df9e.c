// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_0009df72，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009df9e
// 地址：0x9df9e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009df9e(int *param_1)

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
  DataMemoryBarrier(0x1b);
  if (iVar2 == 2) {
    FUN_0009df72(param_1,1);
    return;
  }
  return;
}
