// 功能：QMetaObjectBuilder：添加 RelatedMetaObject。
// 名称：addRelatedMetaObject
// 地址：0x415a5832
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addRelatedMetaObject(QMetaObject const*) */

undefined4 QMetaObjectBuilder::addRelatedMetaObject(QMetaObject *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_r1;
  QListData *this;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  this = (QListData *)(iVar3 + 0x24);
  uVar1 = FUN_415a7e88(this);
  if (**(uint **)(iVar3 + 0x24) < 2) {
    puVar2 = (undefined4 *)QListData::append(this);
    *puVar2 = in_r1;
  }
  else {
    puVar2 = (undefined4 *)FUN_415a7f6a(this,0x7fffffff,1);
    *puVar2 = in_r1;
  }
  return uVar1;
}
