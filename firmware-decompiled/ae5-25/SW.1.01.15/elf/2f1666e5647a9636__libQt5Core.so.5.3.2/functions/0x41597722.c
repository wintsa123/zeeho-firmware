// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415976e4，读写参数对象字段，返回处理结果。
// 名称：FUN_41597722
// 地址：0x41597722
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41597722(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_415976e4(*param_1);
  *param_3 = uVar1;
  uVar1 = FUN_415976e4(*param_1,param_2 + 4);
  param_3[1] = uVar1;
  uVar1 = FUN_415976e4(*param_1,param_2 + 0x10);
  param_3[2] = uVar1;
  uVar1 = FUN_415976e4(*param_1,param_2 + 0x14);
  param_3[3] = uVar1;
  return param_2 + 0x18;
}
