// 功能：实现 fromRelocatableData：处理相关业务逻辑；调用 QMetaObjectBuilder::fromRelocatableData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromRelocatableData
// 地址：0x415a55aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::fromRelocatableData(QMetaObject*, QMetaObject const*, QByteArray const&) */

void QMetaObjectBuilder::fromRelocatableData
               (QMetaObject *param_1,QMetaObject *param_2,QByteArray *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != (QMetaObject *)0x0) {
    iVar2 = *(int *)param_3 + *(int *)(*(int *)param_3 + 0xc);
    iVar1 = *(int *)(iVar2 + 4);
    iVar3 = *(int *)(iVar2 + 8);
    *(QMetaObject **)param_1 = param_2;
    *(int *)(param_1 + 4) = iVar1 + iVar2;
    *(int *)(param_1 + 8) = iVar2 + iVar3;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}
