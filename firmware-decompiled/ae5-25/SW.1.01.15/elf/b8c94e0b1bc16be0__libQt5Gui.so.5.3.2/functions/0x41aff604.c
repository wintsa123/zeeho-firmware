// 功能：实现 resize：处理相关业务逻辑；调用 QBlittablePlatformPixmap::resize、FUN_41aff91e、FUN_41aff914、QGuiApplication::primaryScreen、QScreen::depth，操作全局量 DAT_41bfab1c，根据条件分支处理，读写参数对象字段。
// 名称：resize
// 地址：0x41aff604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittablePlatformPixmap::resize(int, int) */

void __thiscall
QBlittablePlatformPixmap::resize(QBlittablePlatformPixmap *this,int param_1,int param_2)

{
  QScreen *this_00;
  undefined4 uVar1;
  QBlittablePlatformPixmap QVar2;

  if (*(int *)(this + 0x38) != 0) {
    *(undefined4 *)(this + 0x38) = 0;
    FUN_41aff91e();
  }
  if (*(int *)(this + 0x34) != 0) {
    *(undefined4 *)(this + 0x34) = 0;
    FUN_41aff914();
  }
  this_00 = (QScreen *)QGuiApplication::primaryScreen();
  uVar1 = QScreen::depth(this_00);
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = uVar1;
  if (param_1 < 1) {
    QVar2 = (QBlittablePlatformPixmap)0x1;
  }
  else if (param_2 < 1) {
    QVar2 = (QBlittablePlatformPixmap)0x1;
  }
  else {
    QVar2 = (QBlittablePlatformPixmap)0x0;
  }
  this[0x10] = QVar2;
  DAT_41bfab1c = DAT_41bfab1c + 1;
  QPlatformPixmap::setSerialNumber((QPlatformPixmap *)this,DAT_41bfab1c);
  return;
}
