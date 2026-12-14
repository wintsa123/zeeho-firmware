// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000220e8
// 地址：0x220e8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000220e8(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_00021d8c(*param_1 + 4), iVar1 == 0)) &&
     ((int *)*param_1 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return param_1;
}
