// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2742e、QTextBlock::isValid、QTextBlock::next、QTextBlock::position、FUN_41b2ec0a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3da62
// 地址：0x41b3da62
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3da62(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_2c = FUN_41b2742e(param_1 + 0x9c,param_2,0);
  local_30 = param_1;
  local_24 = FUN_41b2742e(param_1 + 0x9c,param_3,0);
  local_28 = param_1;
  iVar1 = QTextBlock::isValid((QTextBlock *)&local_28);
  if (iVar1 != 0) {
    QTextBlock::next();
    local_28 = local_20;
    local_24 = local_1c;
  }
  while ((local_30 != local_28 || (local_2c != local_24))) {
    iVar1 = QTextBlock::position((QTextBlock *)&local_30);
    FUN_41b2ec0a(param_1,iVar1 + -1,1,param_4,param_5);
    QTextBlock::next();
    local_30 = local_20;
    local_2c = local_1c;
  }
  return;
}
