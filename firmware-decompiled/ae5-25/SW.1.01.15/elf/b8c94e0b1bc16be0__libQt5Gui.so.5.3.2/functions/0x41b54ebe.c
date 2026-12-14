// 功能：实现 standardSizes：处理相关业务逻辑；调用 QPlatformFontDatabase::standardSizes、QListData::realloc、QListData::detach、FUN_41b54cc6、FUN_41ad6ab4，操作全局量 DAT_41bcf3b6，根据条件分支处理，包含循环遍历。
// 名称：standardSizes
// 地址：0x41b54ebe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPlatformFontDatabase::standardSizes() const */

QPlatformFontDatabase * __thiscall QPlatformFontDatabase::standardSizes(QPlatformFontDatabase *this)

{
  Data *pDVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;

  iVar2 = _operator>>;
  *(uint **)this = &QListData::shared_null;
  if (iVar2 < 0x13) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)this);
    }
    else {
      iVar2 = _intersect * 4;
      pDVar1 = (Data *)QListData::detach((int)this);
      iVar4 = *(int *)this;
      FUN_41b54cc6(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   operator_new + iVar2);
      iVar2 = FUN_41ad6ab4(pDVar1);
      if (iVar2 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  puVar6 = &DAT_41bcf3b6;
  while( true ) {
    uVar5 = (uint)*puVar6;
    if (uVar5 == 0) break;
    if (**(uint **)this < 2) {
      puVar3 = (uint *)QListData::append();
      *puVar3 = uVar5;
      puVar6 = puVar6 + 1;
    }
    else {
      puVar3 = (uint *)FUN_41aeb208(this,0x7fffffff,1);
      *puVar3 = uVar5;
      puVar6 = puVar6 + 1;
    }
  }
  return this;
}
