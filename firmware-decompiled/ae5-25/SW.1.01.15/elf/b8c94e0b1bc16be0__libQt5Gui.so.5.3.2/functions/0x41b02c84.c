// 功能：实现 ensureInitialized：初始化、分配或创建对象并建立所需关联；调用 QIconLoader::ensureInitialized、FUN_41b026f4、FUN_41ad6ade、thunk_FUN_41b00448、QFactoryLoader::keyMap，操作全局量 DAT_41bca432、LAB_41b02d04，根据条件分支处理，包含循环遍历。
// 名称：ensureInitialized
// 地址：0x41b02c84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::ensureInitialized() */

void __thiscall QIconLoader::ensureInitialized(QIconLoader *this)

{
  int iVar1;
  int iVar2;
  QMapNodeBase *pQVar3;
  QMapNodeBase *local_28;
  undefined4 local_24;
  int local_20;
  char *pcStack_1c;

  if (this[0xd] == (QIconLoader)0x0) {
    this[0xd] = (QIconLoader)0x1;
    FUN_41b026f4(&local_20);
    iVar2 = *(int *)(this + 0x14);
    *(int *)(this + 0x14) = local_20;
    local_20 = iVar2;
    FUN_41ad6ade(&local_20);
    if (*(int *)(*(int *)(this + 0x14) + 4) == 0) {
      FUN_41b026f4(&local_20);
      iVar2 = *(int *)(this + 0x14);
      *(int *)(this + 0x14) = local_20;
      local_20 = iVar2;
      FUN_41ad6ade(&local_20);
    }
    thunk_FUN_41b00448();
    QFactoryLoader::keyMap();
    FUN_41ae827e(&local_20,&DAT_41bca432);
    local_24 = QString::fromLatin1_helper(pcStack_1c,local_20);
    if (*(int *)(local_28 + 0xc) == 0) {
      pQVar3 = local_28 + 8;
    }
    else {
      pQVar3 = *(QMapNodeBase **)(local_28 + 0x14);
    }
    while (pQVar3 != local_28 + 8) {
      iVar2 = ::operator==((QString *)(pQVar3 + 0x10),(QString *)&local_24);
      if (iVar2 != 0) {
        iVar2 = *(int *)(pQVar3 + 0xc);
        goto LAB_41b02d04;
      }
      pQVar3 = (QMapNodeBase *)QMapNodeBase::nextNode();
    }
    iVar2 = -1;
LAB_41b02d04:
    FUN_41ad6ade((QString *)&local_24);
    iVar1 = FUN_41ad6ab4(local_28);
    if (iVar1 == 0) {
      if (*(int *)(local_28 + 0xc) != 0) {
        FUN_41ad7d90();
        QMapDataBase::freeTree(local_28,*(int *)(local_28 + 0xc));
      }
      QMapDataBase::freeData((QMapDataBase *)local_28);
    }
    if (iVar2 != -1) {
      this[0xc] = (QIconLoader)0x1;
    }
  }
  return;
}
