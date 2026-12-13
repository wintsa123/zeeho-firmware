// 功能：功能未能确认；可见对 QImage::copy、QImage 的调用。
// 名称：copy
// 地址：0x41afed6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::copy(QPlatformPixmap const*, QRect const&) */

void QRasterPlatformPixmap::copy(QPlatformPixmap *param_1,QRect *param_2)

{
  code *pcVar1;
  QImage aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  QRect aQStack_28 [20];

  pcVar1 = *(code **)(*(int *)param_1 + 0x10);
  (**(code **)(*(int *)param_2 + 0x40))(aQStack_48);
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  QImage::copy(aQStack_28);
  (*pcVar1)(param_1,aQStack_28,0x100);
  QImage::~QImage((QImage *)aQStack_28);
  QImage::~QImage(aQStack_48);
  return;
}
