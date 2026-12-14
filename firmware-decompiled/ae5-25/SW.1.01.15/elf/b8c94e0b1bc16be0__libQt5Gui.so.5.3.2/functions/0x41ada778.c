// 功能：实现 keys：处理相关业务逻辑；调用 QPlatformInputContextFactory::keys、FUN_41ada6fc、QFactoryLoader::keyMap、FUN_41adaa80、FUN_41ada9fe，操作全局量 DAT_41bfa79c，根据条件分支处理，返回处理结果。
// 名称：keys
// 地址：0x41ada778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContextFactory::keys() */

void QPlatformInputContextFactory::keys(void)

{
  QMapNodeBase *in_r0;
  int iVar1;
  QMapNodeBase *local_18;
  undefined1 auStack_14 [8];

  local_18 = in_r0;
  if (-2 < DAT_41bfa79c) {
    FUN_41ada6fc();
  }
  QFactoryLoader::keyMap();
  FUN_41adaa80(auStack_14,&local_18);
  FUN_41ada9fe();
  FUN_41ada9e8(auStack_14);
  iVar1 = FUN_41ad6ab4(local_18);
  if (iVar1 == 0) {
    if (*(int *)(local_18 + 0xc) != 0) {
      FUN_41ad7d90();
      QMapDataBase::freeTree(local_18,*(int *)(local_18 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)local_18);
  }
  return;
}
