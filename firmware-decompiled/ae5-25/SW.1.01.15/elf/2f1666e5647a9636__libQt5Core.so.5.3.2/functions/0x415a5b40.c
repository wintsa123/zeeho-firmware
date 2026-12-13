// 功能：QMetaObjectBuilder：添加 Constructor。
// 名称：addConstructor
// 地址：0x415a5b40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addConstructor(QByteArray const&) */

QByteArray * QMetaObjectBuilder::addConstructor(QByteArray *param_1)

{
  uint uVar1;
  int in_r1;
  int iVar2;
  undefined1 *local_3c;
  undefined1 auStack_38 [24];

  iVar2 = *(int *)(in_r1 + 4) + 0x10;
  uVar1 = FUN_415a7e74(iVar2);
  local_3c = QArrayData::shared_null;
  FUN_415a7d0c(auStack_38,3);
  FUN_415a8296(iVar2,auStack_38);
  FUN_415a7daa(auStack_38);
  FUN_414d7bbc(&local_3c);
  *(int *)param_1 = in_r1;
  *(uint *)(param_1 + 4) = ~uVar1;
  return param_1;
}
