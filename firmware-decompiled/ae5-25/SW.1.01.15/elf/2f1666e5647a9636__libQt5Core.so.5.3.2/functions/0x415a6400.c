// 功能：QMetaMethodBuilder：设置 ReturnType。
// 名称：setReturnType
// 地址：0x415a6400
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::setReturnType(QByteArray const&) */

void QMetaMethodBuilder::setReturnType(QByteArray *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 uVar2;
  int *local_14 [2];

  local_14[0] = in_r1;
  iVar1 = d_func();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((QMetaObject *)local_14,(char *)(*(int *)(*in_r1 + 0xc) + *in_r1));
    uVar2 = *(undefined4 *)(iVar1 + 4);
    *(int **)(iVar1 + 4) = local_14[0];
    local_14[0] = (int *)uVar2;
    FUN_414d7bbc((QMetaObject *)local_14);
  }
  return;
}
