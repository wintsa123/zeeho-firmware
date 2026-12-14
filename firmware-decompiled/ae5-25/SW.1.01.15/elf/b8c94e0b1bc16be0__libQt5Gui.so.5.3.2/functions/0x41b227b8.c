// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b227b8
// 地址：0x41b227b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b227b8(int param_1)

{
  uint uVar1;
  bool bVar2;

  bVar2 = *(char *)(param_1 + 0x2b) < '\0';
  if (bVar2) {
    uVar1 = *(uint *)(param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  if (bVar2) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return *(int *)(param_1 + 4) + uVar1;
}
