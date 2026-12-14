// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41b31ef4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b344e4
// 地址：0x41b344e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b344e4(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_41ad6a76(iVar1 + 8);
  if ((-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) && (1 < *(uint *)(*param_1 + 8))) {
    FUN_41b31ef4(param_1);
  }
  return param_1;
}
