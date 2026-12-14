// 功能：实现 secsTo：处理相关业务逻辑；调用 QTime::secsTo、isValid，根据条件分支处理，返回处理结果。
// 名称：secsTo
// 地址：0x414f1d10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::secsTo(QTime const&) const */

int __thiscall QTime::secsTo(QTime *this,QTime *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = isValid(this);
  if ((iVar1 == 0) || (iVar1 = isValid(param_1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)this;
    if (iVar1 == -1) {
      iVar1 = 0;
    }
    iVar2 = *(int *)param_1;
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    iVar1 = iVar2 / 1000 - iVar1 / 1000;
  }
  return iVar1;
}
