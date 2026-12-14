// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afd48c，包含循环遍历，读写参数对象字段。
// 名称：FUN_41afd4d6
// 地址：0x41afd4d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afd4d6(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  while ((iVar1 != 0 && (param_2 < *(int *)(param_1 + 0x10)))) {
    iVar1 = *(int *)(iVar1 + 0xc);
    FUN_41afd48c(param_1);
  }
  return;
}
