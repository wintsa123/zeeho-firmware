// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b31228，根据条件分支处理，返回处理结果。
// 名称：FUN_41b31316
// 地址：0x41b31316
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b31316(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b31228();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
