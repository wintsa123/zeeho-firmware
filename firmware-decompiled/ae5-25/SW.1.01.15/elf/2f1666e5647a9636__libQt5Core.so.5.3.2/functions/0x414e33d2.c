// 功能：实现 right：处理相关业务逻辑；调用 QByteArray::right、QByteArray、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：right
// 地址：0x414e33d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::right(int) const */

int QByteArray::right(int param_1)

{
  int *in_r1;
  int iVar1;
  uint in_r2;
  uint uVar2;

  iVar1 = *in_r1;
  if ((int)in_r2 < *(int *)(iVar1 + 4)) {
    uVar2 = in_r2 & ~((int)in_r2 >> 0x1f);
    QByteArray((QByteArray *)param_1,
               (char *)(iVar1 + ((*(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc)) - uVar2)),uVar2);
  }
  else {
    *(int *)param_1 = iVar1;
    FUN_414d5462(iVar1);
  }
  return param_1;
}
