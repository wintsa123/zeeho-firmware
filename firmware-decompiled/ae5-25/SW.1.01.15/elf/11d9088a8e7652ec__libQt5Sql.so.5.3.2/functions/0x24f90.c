// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00024f90
// 地址：0x24f90
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024f90(int param_1,int param_2,int param_3)

{
  FUN_00024f7e();
  *(char *)(param_1 + 0xc) = (char)param_3;
  *(int *)(param_1 + 8) = param_2;
  if (param_3 == 0) {
    FUN_000247a8(param_1,param_2 << 7);
    return;
  }
  FUN_000247a8(param_1,param_2);
  *(int *)(param_1 + 4) = param_2;
  return;
}
