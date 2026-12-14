// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::update、QPlainTextEdit::updateRequest，读写参数对象字段。
// 名称：FUN_4191434a
// 地址：0x4191434a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191434a(int param_1)

{
  int iVar1;
  QRect *pQVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int iStack_14;

  pQVar2 = *(QRect **)(param_1 + 4);
  QWidget::update(*(QWidget **)(param_1 + 0x150));
  iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_18 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_14 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_20 = 0;
  uStack_1c = 0;
  QPlainTextEdit::updateRequest(pQVar2,(int)&local_20);
  return;
}
