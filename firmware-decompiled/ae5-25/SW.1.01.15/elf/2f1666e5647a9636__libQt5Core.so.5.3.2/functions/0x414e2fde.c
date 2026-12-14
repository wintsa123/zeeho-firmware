// 功能：实现 lastIndexOf：处理相关业务逻辑；调用 QByteArray::lastIndexOf、FUN_414e29e8，根据条件分支处理，读写参数对象字段，返回处理结果。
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
