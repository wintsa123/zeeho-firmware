// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41923b4c
// 地址：0x41923b4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41923b4c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    return 0x20;
  }
  if (param_1 == 2) {
    uVar1 = 0x40;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
