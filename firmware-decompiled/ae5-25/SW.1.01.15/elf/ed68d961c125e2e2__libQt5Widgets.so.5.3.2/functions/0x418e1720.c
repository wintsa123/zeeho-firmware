// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e16ce，返回处理结果。
// 名称：FUN_418e1720
// 地址：0x418e1720
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e1720(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_418e16ce();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
