// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDate::month，读写参数对象字段。
// 名称：FUN_418c3904
// 地址：0x418c3904
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c3904(int param_1)

{
  undefined4 uVar1;

  uVar1 = QDate::month();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}
