// 功能：DisplayControl：读取 Instance。
// 名称：getInstance
// 地址：0x3c6d0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::getInstance() */

DisplayControl * DisplayControl::getInstance(void)

{
  DisplayControl *this;

  if (dispCtrl == (DisplayControl *)0x0) {
    this = operator_new(0xc);
    DisplayControl(this,(QObject *)0x0);
    dispCtrl = this;
  }
  return dispCtrl;
}
