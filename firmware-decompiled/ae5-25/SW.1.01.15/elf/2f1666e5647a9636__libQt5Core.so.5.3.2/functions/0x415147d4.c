// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：comment
// 地址：0x415147d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::comment() const */

void QTimeZone::comment(void)

{
  undefined4 *in_r0;
  int iVar1;
  QTimeZone *in_r1;

  iVar1 = isValid(in_r1);
  if (iVar1 == 0) {
    *in_r0 = QArrayData::shared_null;
  }
  else {
    (**(code **)(**(int **)in_r1 + 0x10))();
  }
  return;
}
