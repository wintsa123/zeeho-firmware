// 功能：将调用转交给 QObject::deleteLater，不传入参数。
// 名称：exit
// 地址：0x8761e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupParkLine::exit() */

void SetupParkLine::exit(void)

{
  QObject::deleteLater();
  return;
}
