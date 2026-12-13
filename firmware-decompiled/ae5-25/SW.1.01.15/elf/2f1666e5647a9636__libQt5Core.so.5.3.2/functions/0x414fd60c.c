// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：scriptToString
// 地址：0x414fd60c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::scriptToString(QLocale::Script) */

QLocale * __thiscall QLocale::scriptToString(QLocale *this,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  QLocale *local_10;
  char *pcStack_c;

  if (param_2 < (char *)0x69) {
    pcVar2 = "\nDefault" + *(ushort *)("Hiragana" + (int)param_2 * 2 + 10) + 1;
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
