// 功能：实现 event：处理相关业务逻辑；调用 QAbstractButton::event、QWidget::isEnabled、QWidget::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418c009e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::event(QEvent*) */

undefined4 __thiscall QAbstractButton::event(QAbstractButton *this,QEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  iVar2 = QWidget::isEnabled();
  if (iVar2 == 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 8);
    if (uVar3 < 0x5e) {
      if (0x51 < uVar3) {
        if ((1 << (uVar3 - 0x52 & 0xff) & 0xc21U) != 0) {
          return 1;
        }
        goto QWidget_event;
      }
      bVar5 = 2 < uVar3 - 2;
      bVar4 = uVar3 - 2 == 3;
    }
    else {
      bVar5 = 1 < uVar3 - 0x7f;
      bVar4 = uVar3 - 0x7f == 2;
    }
    if (!bVar5 || bVar4) {
      return 1;
    }
  }
QWidget_event:
  uVar1 = QWidget::event((QWidget *)this,param_1);
  return uVar1;
}
