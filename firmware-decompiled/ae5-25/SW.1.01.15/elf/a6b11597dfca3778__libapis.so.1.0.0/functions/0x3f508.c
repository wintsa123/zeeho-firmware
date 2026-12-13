// 功能：PlatformControl：读取 Instance。
// 名称：getInstance
// 地址：0x3f508
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getInstance() */

PlatformControl * PlatformControl::getInstance(void)

{
  PlatformControl *this;

  if (pfcCtrl == (PlatformControl *)0x0) {
    this = operator_new(0xc);
    PlatformControl(this,(QObject *)0x0);
    pfcCtrl = this;
  }
  return pfcCtrl;
}
