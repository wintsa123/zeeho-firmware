// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afbd5c
// 地址：0x41afbd5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afbd5c(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(*param_1 + 0x14), iVar1 == 0)) &&
     ((int *)*param_1 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  *param_1 = 0;
  return;
}
