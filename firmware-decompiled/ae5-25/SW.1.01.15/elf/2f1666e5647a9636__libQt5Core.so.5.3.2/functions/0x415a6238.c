// 功能：实现 indexOfSignal：执行同步、等待或加解锁操作；调用 QMetaObjectBuilder::indexOfSignal、QMetaObject::normalizedSignature、FUN_415a7e74、FUN_415a8960、FUN_414d7b48，操作全局量 LAB_415a6284，根据条件分支处理，包含循环遍历。
// 名称：indexOfSignal
// 地址：0x415a6238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::indexOfSignal(QByteArray const&) */

int QMetaObjectBuilder::indexOfSignal(QByteArray *param_1)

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
    iVar1 = FUN_415a7e74(iVar4 + 0xc);
    if (iVar1 <= iVar3) break;
    uVar2 = FUN_415a8960(iVar4 + 0xc,iVar3);
    iVar1 = FUN_414d7b48(aQStack_1c,uVar2);
    if (iVar1 != 0) {
      iVar1 = FUN_415a8960(*(int *)(param_1 + 4) + 0xc,iVar3);
      if ((*(uint *)(iVar1 + 0x10) & 0xf) >> 2 == 1) goto LAB_415a6284;
    }
    iVar3 = iVar3 + 1;
  }
  iVar3 = -1;
LAB_415a6284:
  FUN_414d7bbc(aQStack_1c);
  return iVar3;
}
