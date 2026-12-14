// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41960af2、FUN_4196007a、QAbstractScrollArea::viewport、QWidget::setAttribute、FUN_41891120，包含循环遍历，读写参数对象字段。
// 名称：FUN_41967bac
// 地址：0x41967bac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41967bac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QAbstractScrollArea *this;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 *local_18;

  FUN_41960af2(auStack_20,param_1 + 0x100);
  while (iVar1 = FUN_4196007a(auStack_20), iVar1 != 0) {
    this = (QAbstractScrollArea *)*local_18;
    for (; local_1c != 0; local_1c = local_1c + -1) {
      uVar2 = QAbstractScrollArea::viewport(this);
      QWidget::setAttribute(uVar2,0x79,1);
    }
    local_18 = local_18 + 1;
  }
  FUN_41891120(auStack_20);
  return;
}
