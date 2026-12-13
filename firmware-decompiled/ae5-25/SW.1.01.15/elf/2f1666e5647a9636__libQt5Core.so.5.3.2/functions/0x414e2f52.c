// 功能：功能未能确认；可见对 indexOf 的调用。
// 名称：indexOf
// 地址：0x414e2f52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::indexOf(char const*, int) const */

int __thiscall QByteArray::indexOf(QByteArray *this,char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = param_1;
  iVar1 = FUN_414e5162(param_1);
  if (iVar1 == 1) {
    iVar1 = indexOf(this,*param_1,param_2);
    return iVar1;
  }
  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 4);
  if ((iVar3 < param_2) || (iVar3 < iVar1 + param_2)) {
    param_2 = -1;
  }
  else if (iVar1 != 0) {
    param_2 = FUN_414e550a(iVar2 + *(int *)(iVar2 + 0xc),iVar3,param_2,param_1,iVar1,pcVar4);
  }
  return param_2;
}
