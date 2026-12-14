// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::objectIndex、FUN_41b2e57c。
// 名称：FUN_41b2f046
// 地址：0x41b2f046
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2f046(undefined4 param_1,QTextFormat *param_2)

{
  undefined4 uVar1;

  uVar1 = QTextFormat::objectIndex(param_2);
  FUN_41b2e57c(param_1,uVar1);
  return;
}
