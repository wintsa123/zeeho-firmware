// 功能：QMetaObjectBuilder：添加 Method。
// 名称：addMethod
// 地址：0x415a59fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addMethod(QByteArray const&, QByteArray const&) */

QByteArray * QMetaObjectBuilder::addMethod(QByteArray *param_1,QByteArray *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [24];

  iVar2 = *(int *)(param_2 + 4);
  uVar1 = FUN_415a7e74(iVar2 + 0xc);
  FUN_415a7d0c(auStack_38);
  FUN_415a8296(iVar2 + 0xc,auStack_38);
  FUN_415a7daa(auStack_38);
  *(QByteArray **)param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
