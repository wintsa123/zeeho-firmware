// 功能：功能未能确认；可见对 QImage 的调用。
// 名称：copy
// 地址：0x41afd7b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::copy(QPlatformPixmap const*, QRect const&) */

void QPlatformPixmap::copy(QPlatformPixmap *param_1,QRect *param_2)

{
  code *pcVar1;
  QPlatformPixmap *pQStack_20;
  QRect *pQStack_1c;

  pcVar1 = *(code **)(*(int *)param_1 + 0x10);
  pQStack_20 = param_1;
  pQStack_1c = param_2;
  (**(code **)(*(int *)param_2 + 0x40))((QImage *)&pQStack_20);
  (*pcVar1)(param_1,(QImage *)&pQStack_20,0x100);
  QImage::~QImage((QImage *)&pQStack_20);
  return;
}
