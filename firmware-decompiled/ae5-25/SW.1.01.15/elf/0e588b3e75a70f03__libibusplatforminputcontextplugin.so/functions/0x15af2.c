// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00015af2
// 地址：0x15af2
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

bool FUN_00015af2(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  return iVar2 + -1 != 0;
}
