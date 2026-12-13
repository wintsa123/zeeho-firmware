// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：minute
// 地址：0x414f1c40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::minute() const */

int __thiscall QTime::minute(QTime *this)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)this;
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    iVar1 = (iVar1 % 3600000) / 60000;
  }
  return iVar1;
}
