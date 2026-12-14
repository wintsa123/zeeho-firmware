// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41981370、FUN_419817d8，包含循环遍历。
// 名称：FUN_419818b8
// 地址：0x419818b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419818b8(undefined4 param_1)

{
  int iVar1;

  FUN_41981370();
  do {
    iVar1 = FUN_419817d8(param_1);
  } while (iVar1 != 0);
  return;
}
