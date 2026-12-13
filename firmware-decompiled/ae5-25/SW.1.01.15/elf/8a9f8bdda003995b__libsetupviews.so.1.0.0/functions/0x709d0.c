// 功能：功能未能确认；可见对 QObject::tr 的调用。
// 名称：getItemStr
// 地址：0x709d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupStreamVolume::getItemStr() */

void SetupStreamVolume::getItemStr(void)

{
  char *in_r0;
  int in_r1;

  QObject::tr(in_r0,*(char **)(in_r1 + 0x18),0);
  return;
}
