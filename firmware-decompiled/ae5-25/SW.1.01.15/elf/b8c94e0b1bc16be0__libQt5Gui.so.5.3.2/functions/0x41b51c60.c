// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b51a6c，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b51c60
// 地址：0x41b51c60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51c60(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
                 int param_7,int *param_8,int param_9,int *param_10,int param_11,undefined4 param_12
                 )

{
  int iVar1;

  param_5 = param_5 - param_4;
  iVar1 = param_1 + param_2 * param_4 * 4;
  do {
    FUN_41b51a6c(iVar1,param_2,*param_6,*param_8,*param_10,param_12);
    param_5 = param_5 + -1;
    *param_6 = *param_6 + param_7;
    *param_10 = *param_10 + param_11;
    *param_8 = *param_8 + param_9;
    iVar1 = iVar1 + param_2 * 4;
  } while (param_5 != 0);
  return;
}
