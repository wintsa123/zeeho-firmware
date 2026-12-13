// 功能：功能未能确认；可见对 resize 的调用。
// 名称：expand
// 地址：0x414e43ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::expand(int) */

void QByteArray::expand(int param_1)

{
  int in_r1;
  int iVar1;

  iVar1 = in_r1 + 1;
  if (in_r1 + 1 < *(int *)(*(int *)param_1 + 4)) {
    iVar1 = *(int *)(*(int *)param_1 + 4);
  }
  resize((QByteArray *)param_1,iVar1);
  return;
}
