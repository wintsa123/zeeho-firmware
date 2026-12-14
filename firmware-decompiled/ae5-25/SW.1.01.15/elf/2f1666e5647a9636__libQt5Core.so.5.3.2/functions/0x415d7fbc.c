// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_415d7fbc
// 地址：0x415d7fbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7fbc(int *param_1)

{
  int iVar1;

  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  return *param_1 + (iVar1 + 1) * 4;
}
