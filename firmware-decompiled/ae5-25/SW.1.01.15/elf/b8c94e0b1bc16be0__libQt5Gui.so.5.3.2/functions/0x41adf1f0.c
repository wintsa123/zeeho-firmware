// 功能：实现 applyWindowGeometrySpecification：处理相关业务逻辑；调用 QGuiApplicationPrivate::applyWindowGeometrySpecification、QWindow::minimumSize、QWindow::maximumSize、QWindow::screen、QScreen::virtualGeometry，操作全局量 DAT_41bfa884，返回处理结果。
// 名称：applyWindowGeometrySpecification
// 地址：0x41adf1f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::applyWindowGeometrySpecification(QRect const&, QWindow const*) */

QGuiApplicationPrivate * __thiscall
QGuiApplicationPrivate::applyWindowGeometrySpecification
          (QGuiApplicationPrivate *this,QRect *param_1,QWindow *param_2)

{
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  QScreen aQStack_28 [16];

  QWindow::minimumSize();
  QWindow::maximumSize();
  QWindow::screen(param_2);
  QScreen::virtualGeometry(aQStack_28);
  FUN_41adee94(this,&DAT_41bfa884,param_1,auStack_30,auStack_38,aQStack_28);
  return this;
}
