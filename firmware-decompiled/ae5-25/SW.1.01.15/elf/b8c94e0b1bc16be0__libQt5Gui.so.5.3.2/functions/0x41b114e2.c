// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b061b8，读写参数对象字段，返回处理结果。
// 名称：FUN_41b114e2
// 地址：0x41b114e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b114e2(int *param_1,int *param_2)

{
  int iVar1;

  FUN_41b061b8(param_2);
  iVar1 = *param_2 + *(int *)(*param_2 + 0xc);
  *param_1 = iVar1;
  param_1[1] = iVar1;
  return param_1;
}
