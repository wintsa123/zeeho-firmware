// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：msecsTo
// 地址：0x414f1dbe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::msecsTo(QTime const&) const */

int __thiscall QTime::msecsTo(QTime *this,QTime *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = isValid(this);
  if ((iVar1 == 0) || (iVar1 = isValid(param_1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)param_1;
    iVar2 = *(int *)this;
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    iVar1 = iVar1 - iVar2;
  }
  return iVar1;
}
