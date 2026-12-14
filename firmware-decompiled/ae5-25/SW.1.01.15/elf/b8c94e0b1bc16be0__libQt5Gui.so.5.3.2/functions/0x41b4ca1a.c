// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41b4ca1a
// 地址：0x41b4ca1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4ca1a(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) < param_1[1]) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + (param_1[1] + -1) * 0x10 + *(int *)(iVar2 + 0xc));
  }
  return uVar1;
}
