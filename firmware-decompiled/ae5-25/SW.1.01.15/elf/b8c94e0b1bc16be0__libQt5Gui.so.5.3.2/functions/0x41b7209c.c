// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xdc8，返回处理结果。
// 名称：FUN_41b7209c
// 地址：0x41b7209c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7209c(int param_1)

{
  int iVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xdc8), 0 < iVar1)) {
    return 0;
  }
  return -iVar1;
}
