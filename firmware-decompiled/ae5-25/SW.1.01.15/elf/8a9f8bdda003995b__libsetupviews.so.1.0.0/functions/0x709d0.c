// 功能：SetupStreamVolume::getItemStr：用 QObject::tr 翻译本对象 this+0x18 处的文本作为菜单显示名。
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
