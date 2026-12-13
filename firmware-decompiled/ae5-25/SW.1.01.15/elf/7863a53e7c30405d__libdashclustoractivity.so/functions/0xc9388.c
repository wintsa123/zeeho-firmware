// 功能：功能未能确认；可见对 QTimer::singleShot、QString::fromUtf8 的调用。
// 名称：slot_SetQRCodeUrl
// 地址：0xc9388
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_SetQRCodeUrl(std::__cxx11::string) */

void __thiscall DashTheme01::slot_SetQRCodeUrl(DashTheme01 *this,undefined4 *param_2)

{
  undefined4 uVar1;
  QString aQStack_2c [4];
  QImage aQStack_28 [12];
  undefined4 local_1c;

  if (param_2[1] == 0) {
    QTimer::singleShot(1000,(QObject *)this,"1slot_InitQRCodeUrl()");
  }
  else {
    QString::fromUtf8(aQStack_2c,(char *)*param_2,param_2[1]);
    CreateQRCode(aQStack_28,this,aQStack_2c);
    uVar1 = *(undefined4 *)(this + 0x718);
    *(undefined4 *)(this + 0x718) = local_1c;
    local_1c = uVar1;
    QImage::~QImage(aQStack_28);
    QString::~QString(aQStack_2c);
    QImage::scaledToWidth(aQStack_28,this + 0x70c,0x68,0);
    uVar1 = *(undefined4 *)(this + 0x718);
    *(undefined4 *)(this + 0x718) = local_1c;
    local_1c = uVar1;
    QImage::~QImage(aQStack_28);
    this[0x720] = (DashTheme01)0x1;
    if (*(int *)(this + 0x6f4) == 0) {
      updateToolbarDisplay(this);
    }
  }
  return;
}
