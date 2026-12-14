// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_418b6760，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b7394
// 地址：0x418b7394
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b7394(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_418b6760(param_1);
  }
  return param_1;
}
