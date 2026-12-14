// 功能：实现 countryToString：处理相关业务逻辑；调用 QLocale::countryToString、FUN_414dabe4、QString::fromLatin1_helper，使用字符串 "\tDefault"，并访问全局量 DAT_415e493a，根据条件分支处理。
// 名称：countryToString
// 地址：0x414fd5c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::countryToString(QLocale::Country) */

QLocale * __thiscall QLocale::countryToString(QLocale *this,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  QLocale *local_10;
  char *pcStack_c;

  if (param_2 < (char *)0x102) {
    pcVar2 = "\tDefault" + *(ushort *)(&DAT_415e493a + (int)param_2 * 2) + 1;
  }
  else {
    pcVar2 = "Unknown";
  }
  local_10 = this;
  pcStack_c = param_2;
  FUN_414dabe4(&local_10,pcVar2);
  uVar1 = QString::fromLatin1_helper(pcStack_c,(int)local_10);
  *(undefined4 *)this = uVar1;
  return this;
}
