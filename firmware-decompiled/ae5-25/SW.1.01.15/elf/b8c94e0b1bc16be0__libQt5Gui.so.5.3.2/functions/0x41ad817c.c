// 功能：实现 keys：处理相关业务逻辑；调用 QGenericPluginFactory::keys、FUN_41ad807c、QFactoryLoader::keyMap、QtPrivate::QStringList_contains、FUN_41ad6a76，操作全局量 DAT_41bfa764，根据条件分支处理，包含循环遍历。
// 名称：keys
// 地址：0x41ad817c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGenericPluginFactory::keys() */

void QGenericPluginFactory::keys(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *puVar2;
  QMapNodeBase *in_r1;
  undefined4 uVar3;
  QMapNodeBase *pQVar4;

  *in_r0 = &QListData::shared_null;
  if (-2 < DAT_41bfa764) {
    FUN_41ad807c();
  }
  QFactoryLoader::keyMap();
  if (*(int *)(in_r1 + 0xc) != 0) {
    pQVar4 = *(QMapNodeBase **)(in_r1 + 0x14);
    while (pQVar4 != in_r1 + 8) {
      iVar1 = QtPrivate::QStringList_contains();
      if (iVar1 == 0) {
        if (*(uint *)*in_r0 < 2) {
          uVar3 = *(undefined4 *)(pQVar4 + 0x10);
          FUN_41ad6a76(uVar3);
          puVar2 = (undefined4 *)QListData::append();
          *puVar2 = uVar3;
        }
        else {
          puVar2 = (undefined4 *)FUN_41ad6c60();
          uVar3 = *(undefined4 *)(pQVar4 + 0x10);
          *puVar2 = uVar3;
          FUN_41ad6a76(uVar3);
        }
      }
      pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode();
    }
  }
  iVar1 = FUN_41ad6ab4(in_r1);
  if (iVar1 == 0) {
    if (*(int *)(in_r1 + 0xc) != 0) {
      FUN_41ad7d90();
      QMapDataBase::freeTree(in_r1,*(int *)(in_r1 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)in_r1);
  }
  return;
}
