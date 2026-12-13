// 功能：QTime：添加 MSecs。
// 名称：addMSecs
// 地址：0x414f1d58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::addMSecs(int) const */

int __thiscall QTime::addMSecs(QTime *this,int param_1)

{
  int iVar1;
  int extraout_r1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)this;
    if (param_1 < 0) {
      if (iVar1 == -1) {
        iVar1 = 0;
      }
      iVar1 = (int)(((86400000U - param_1) / 86400000) * 86400000 + iVar1 + param_1) % 86400000;
    }
    else {
      if (iVar1 == -1) {
        iVar1 = 0;
      }
      __aeabi_idivmod(iVar1 + param_1,86400000);
      iVar1 = extraout_r1;
    }
  }
  return iVar1;
}
