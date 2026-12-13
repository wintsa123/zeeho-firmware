// 功能：功能未能确认；可见对 memcpy、remove 的调用。
// 名称：replace
// 地址：0x414e4628
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::replace(int, int, char const*, int) */

QByteArray * __thiscall
QByteArray::replace(QByteArray *this,int param_1,int param_2,char *param_3,int param_4)

{
  QByteArray *pQVar1;

  if (param_2 == param_4) {
    if (param_2 + param_1 <= *(int *)(*(int *)this + 4)) {
      FUN_414e5194();
      memcpy((void *)(*(int *)this + param_1 + *(int *)(*(int *)this + 0xc)),param_3,param_2);
      return this;
    }
  }
  remove(this,param_1,param_2);
  pQVar1 = (QByteArray *)FUN_414e44a6(this,param_1,param_3,param_4);
  return pQVar1;
}
