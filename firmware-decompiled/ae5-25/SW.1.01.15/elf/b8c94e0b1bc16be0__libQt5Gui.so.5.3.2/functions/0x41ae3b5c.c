// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ada9fe，返回处理结果。
// 名称：FUN_41ae3b5c
// 地址：0x41ae3b5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae3b5c(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_41ada9fe();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
