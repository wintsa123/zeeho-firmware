// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab1f6，返回处理结果。
// 名称：FUN_41bab226
// 地址：0x41bab226
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bab226(int *param_1)

{
  int iVar1;

  FUN_41bab1f6();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 0xc) + -0x10 + *(int *)(iVar1 + 4) * 0x10;
}
