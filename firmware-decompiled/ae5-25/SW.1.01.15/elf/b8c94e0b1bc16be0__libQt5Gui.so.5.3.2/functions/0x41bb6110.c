// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41bb6110
// 地址：0x41bb6110
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bb6110(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 0x20;
  param_1 = param_1 + param_3 * 0x20;
  return SUB84(*(double *)(iVar1 + param_4 * 8) * *(double *)(param_1 + param_5 * 8) -
               *(double *)(iVar1 + param_5 * 8) * *(double *)(param_1 + param_4 * 8),0);
}
