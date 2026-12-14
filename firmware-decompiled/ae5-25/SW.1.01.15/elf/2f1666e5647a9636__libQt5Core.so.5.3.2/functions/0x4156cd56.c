// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156cd38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156cd56
// 地址：0x4156cd56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156cd56(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if ((iVar1 == param_2) || (*param_1 = param_2, iVar1 == 0)) {
    return;
  }
  FUN_4156cd38();
  return;
}
