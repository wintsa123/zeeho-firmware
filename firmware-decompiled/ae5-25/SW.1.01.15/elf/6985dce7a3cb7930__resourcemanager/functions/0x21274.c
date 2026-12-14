// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021228，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021274
// 地址：0x21274
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00021274(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  while( true ) {
    if (param_4 == 0) break;
    *param_2 = *param_3;
    FUN_00021228(param_2 + 1,param_3 + 1);
    param_2 = param_2 + 2;
    param_4 = param_4 + -1;
  }
  return;
}
