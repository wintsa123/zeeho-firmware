// 功能：实现 indexOfConstructor：初始化、分配或创建对象并建立所需关联；调用 QMetaObjectBuilder::indexOfConstructor、QMetaObject::normalizedSignature、FUN_415a7e74、FUN_415a8960、FUN_414d7b48，操作全局量 LAB_415a6344，根据条件分支处理，包含循环遍历。
// 名称：indexOfConstructor
// 地址：0x415a6308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::indexOfConstructor(QByteArray const&) */

int QMetaObjectBuilder::indexOfConstructor(QByteArray *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  QMetaObject aQStack_1c [8];

  iVar3 = 0;
  QMetaObject::normalizedSignature(aQStack_1c,(char *)(*(int *)(*in_r1 + 0xc) + *in_r1));
  while( true ) {
    iVar4 = *(int *)(param_1 + 4);
    iVar1 = FUN_415a7e74(iVar4 + 0x10);
    if (iVar1 <= iVar3) break;
    uVar2 = FUN_415a8960(iVar4 + 0x10,iVar3);
    iVar1 = FUN_414d7b48(aQStack_1c,uVar2);
    if (iVar1 != 0) goto LAB_415a6344;
    iVar3 = iVar3 + 1;
  }
  iVar3 = -1;
LAB_415a6344:
  FUN_414d7bbc(aQStack_1c);
  return iVar3;
}
