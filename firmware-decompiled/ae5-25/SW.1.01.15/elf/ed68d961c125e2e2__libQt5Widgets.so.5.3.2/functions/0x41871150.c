// 功能：实现 applyQIconStyleHelper：处理相关业务逻辑；调用 QApplicationPrivate::applyQIconStyleHelper、QStyleOption::QStyleOption、QGuiApplication::palette、QPalette::~QPalette、QApplication::style，返回处理结果。
// 名称：applyQIconStyleHelper
// 地址：0x41871150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::applyQIconStyleHelper(QIcon::Mode, QPixmap const&) const */

undefined4
QApplicationPrivate::applyQIconStyleHelper
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 local_50;
  undefined4 local_4c;
  QStyleOption aQStack_48 [36];
  undefined4 local_24;
  undefined4 local_20;

  QStyleOption::QStyleOption(aQStack_48,0,0);
  QGuiApplication::palette();
  uVar1 = local_24;
  local_20 = local_4c;
  local_24 = local_50;
  local_50 = uVar1;
  QPalette::~QPalette((QPalette *)&local_50);
  piVar2 = (int *)QApplication::style();
  (**(code **)(*piVar2 + 0x84))(param_1,piVar2,param_3,param_4,aQStack_48);
  QStyleOption::~QStyleOption(aQStack_48);
  return param_1;
}
