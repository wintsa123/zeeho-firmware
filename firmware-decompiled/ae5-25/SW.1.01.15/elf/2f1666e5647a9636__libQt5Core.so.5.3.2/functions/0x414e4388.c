// 功能：功能未能确认；可见对 resize 的调用。
// 名称：fill
// 地址：0x414e4388
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::fill(char, int) */

QByteArray * __thiscall QByteArray::fill(QByteArray *this,char param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    param_2 = *(int *)(*(int *)this + 4);
  }
  resize(this,param_2);
  iVar1 = *(int *)this;
  if (*(size_t *)(iVar1 + 4) != 0) {
    memset((void *)(*(int *)(iVar1 + 0xc) + iVar1),(int)param_1,*(size_t *)(iVar1 + 4));
  }
  return this;
}
