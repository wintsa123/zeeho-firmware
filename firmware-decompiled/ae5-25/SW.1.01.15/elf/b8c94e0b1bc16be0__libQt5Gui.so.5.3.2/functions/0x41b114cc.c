// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41b114cc
// 地址：0x41b114cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b114cc(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = (undefined1 *)(param_1 + param_3);
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    puVar1 = puVar1 + -1;
    *(undefined1 *)(param_2 + iVar2) = *puVar1;
  }
  return;
}
