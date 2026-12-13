// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// 名称：errorString
// 地址：0x415924b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonParseError::errorString() const */

void QJsonParseError::errorString(void)

{
  QCoreApplication *in_r0;
  int in_r1;
  char *pcVar1;

  switch(*(undefined4 *)(in_r1 + 4)) {
  case 0:
    pcVar1 = "no error occurred";
    break;
  case 1:
    pcVar1 = "unterminated object";
    break;
  case 2:
    pcVar1 = "missing name separator";
    break;
  case 3:
    pcVar1 = "unterminated array";
    break;
  case 4:
    pcVar1 = "missing value separator";
    break;
  case 5:
    pcVar1 = "illegal value";
    break;
  case 6:
    pcVar1 = "invalid termination by number";
    break;
  case 7:
    pcVar1 = "illegal number";
    break;
  case 8:
    pcVar1 = "invalid escape sequence";
    break;
  case 9:
    pcVar1 = "invalid UTF8 string";
    break;
  case 10:
    pcVar1 = "unterminated string";
    break;
  case 0xb:
    pcVar1 = "object is missing after a comma";
    break;
  case 0xc:
    pcVar1 = "too deeply nested document";
    break;
  case 0xd:
    pcVar1 = "too large document";
    break;
  default:
    pcVar1 = "";
  }
  QCoreApplication::translate(in_r0,"QJsonParseError",pcVar1,(char *)0x0,-1);
  return;
}
