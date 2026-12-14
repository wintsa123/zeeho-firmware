// 功能：实现 thunk_FUN_4202e95c：处理相关业务逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：thunk_FUN_4202e95c
// 地址：0x4202695c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int thunk_FUN_4202e95c(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  DataMemoryBarrier(0x1b);
  return iVar2;
}
