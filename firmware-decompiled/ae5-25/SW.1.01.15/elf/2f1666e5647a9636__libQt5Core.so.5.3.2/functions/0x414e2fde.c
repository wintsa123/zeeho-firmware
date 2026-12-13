// 功能：功能未能确认；可见对 lastIndexOf 的调用。
// 名称：lastIndexOf
// 地址：0x414e2fde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::lastIndexOf(QByteArray const&, int) const */

void __thiscall QByteArray::lastIndexOf(QByteArray *this,QByteArray *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  if (*(int *)(iVar2 + 4) == 1) {
    lastIndexOf(this,*(char *)(iVar2 + *(int *)(iVar2 + 0xc)),param_2);
    return;
  }
  iVar1 = *(int *)this;
  FUN_414e29e8(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
               iVar2 + *(int *)(iVar2 + 0xc),*(int *)(iVar2 + 4),param_2,param_1,param_2);
  return;
}
