// 功能：实现 left：处理相关业务逻辑；调用 QByteArray::left、QByteArray、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：left
// 地址：0x414e33ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::left(int) const */

int QByteArray::left(int param_1)

{
  int *in_r1;
  uint in_r2;
  int iVar1;

  iVar1 = *in_r1;
  if ((int)in_r2 < *(int *)(iVar1 + 4)) {
    QByteArray((QByteArray *)param_1,(char *)(*(int *)(iVar1 + 0xc) + iVar1),
               in_r2 & ~((int)in_r2 >> 0x1f));
  }
  else {
    *(int *)param_1 = iVar1;
    FUN_414d5462(iVar1);
  }
  return param_1;
}
