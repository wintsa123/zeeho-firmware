// 功能：功能未能确认；可见对 QPlatformPixmap::create 的调用。
// 名称：doInit
// 地址：0x41afae26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::doInit(int, int, int) */

void __thiscall QPixmap::doInit(QPixmap *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (((param_1 < 1) || (param_2 < 1)) && (param_3 != 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = QPlatformPixmap::create();
  }
  FUN_41afc314(this + 0xc,uVar1);
  return;
}
