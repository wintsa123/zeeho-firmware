// 功能：QMetaObjectBuilder：移除 Property。
// 名称：removeProperty
// 地址：0x415a60ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::removeProperty(int) */

void __thiscall QMetaObjectBuilder::removeProperty(QMetaObjectBuilder *this,int param_1)

{
  int iVar1;
  QListData *this_00;
  int iVar2;
  void *pvVar3;

  if (-1 < param_1) {
    iVar2 = *(int *)(this + 4);
    this_00 = (QListData *)(iVar2 + 0x14);
    iVar1 = FUN_415a7e6a(this_00);
    if ((param_1 < iVar1) &&
       (param_1 < *(int *)(*(int *)(iVar2 + 0x14) + 0xc) - *(int *)(*(int *)(iVar2 + 0x14) + 8))) {
      FUN_415a888c(this_00);
      pvVar3 = *(void **)(*(int *)(iVar2 + 0x14) +
                          (*(int *)(*(int *)(iVar2 + 0x14) + 8) + param_1) * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        FUN_415a7d96(pvVar3);
        operator_delete(pvVar3);
      }
      QListData::remove(this_00,param_1);
      return;
    }
  }
  return;
}
