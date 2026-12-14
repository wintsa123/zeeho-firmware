// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x220、0x334，返回处理结果。
// 名称：FUN_41b7df06
// 地址：0x41b7df06
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b7df06(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x220), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 0x38) << 0x1f))) {
    iVar1 = *(int *)(param_1 + 0x334);
  }
  return iVar1;
}
