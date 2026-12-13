// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：errorString
// 地址：0x41508e3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::errorString() const */

void QRegExp::errorString(void)

{
  undefined4 *in_r0;
  int iVar1;
  QRegExp *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *in_r0 = *(undefined4 *)(**(int **)in_r1 + 0x74);
    FUN_414d5462();
  }
  else {
    FUN_414dabfa();
  }
  return;
}
