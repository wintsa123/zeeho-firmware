// 功能：实现 indexOf：处理相关业务逻辑；调用 QByteArray::indexOf、FUN_414e550a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexOf
// 地址：0x414e2f0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::indexOf(QByteArray const&, int) const */

int __thiscall QByteArray::indexOf(QByteArray *this,QByteArray *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)param_1;
  iVar4 = *(int *)(iVar3 + 4);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      iVar3 = indexOf(this,*(char *)(iVar3 + *(int *)(iVar3 + 0xc)),param_2);
      return iVar3;
    }
    iVar1 = *(int *)this;
    iVar2 = *(int *)(iVar1 + 4);
    if ((iVar2 < param_2) || (iVar2 < param_2 + iVar4)) {
      param_2 = -1;
    }
    else {
      param_2 = FUN_414e550a(iVar1 + *(int *)(iVar1 + 0xc),iVar2,param_2,
                             iVar3 + *(int *)(iVar3 + 0xc),iVar4,param_1);
    }
  }
  return param_2;
}
