// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191c288
// 地址：0x4191c288
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c288(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 == 0) {
    param_1 = param_1 + 0xc4;
  }
  else {
    param_1 = *(int *)(param_2 + 8);
  }
  return param_1;
}
