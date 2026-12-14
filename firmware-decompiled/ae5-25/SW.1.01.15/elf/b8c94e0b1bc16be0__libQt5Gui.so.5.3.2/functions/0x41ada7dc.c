// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 block、QPlatformInputContextFactory::create、QString::split、FUN_41adab00、FUN_41ad6a76，操作全局量 DAT_41bfa79c、LAB_41ada876，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x41ada7dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ada8b8) */
/* WARNING: Removing unreachable block (ram,0x41ada888) */
/* QPlatformInputContextFactory::create(QString const&) */

undefined4 QPlatformInputContextFactory::create(QString *param_1)

{
  QString *pQVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c [2];

  QString::split(&local_28,param_1,0x3a,0,1);
  FUN_41adab00(local_1c,&local_28);
  local_24 = *local_1c[0];
  FUN_41ad6a76();
  FUN_41adab00(&local_20,&local_28);
  if (1 < *local_28) {
    uVar3 = local_28[2];
    FUN_41adab00(local_1c,&local_28);
    local_20 = (int)local_1c[0] + (local_20 - (int)(local_28 + uVar3 + 4));
  }
  FUN_41ad6ade(local_20);
  QListData::erase(&local_28);
  QString::toLower();
  FUN_41ad6ade(&local_24);
  if (DAT_41bfa79c < -1) {
    pQVar1 = (QString *)0x0;
  }
  else {
    pQVar1 = (QString *)FUN_41ada6fc();
  }
  uVar3 = QFactoryLoader::indexOf(pQVar1);
  if (uVar3 != 0xffffffff) {
    QFactoryLoader::instance((int)pQVar1);
    uVar4 = QMetaObject::cast((QObject *)&QPlatformInputContextPlugin::staticMetaObject);
    uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
    piVar2 = (int *)uVar4;
    if (piVar2 != (int *)0x0) {
      lVar5 = (**(code **)(*piVar2 + 0x30))(piVar2,local_1c,&local_28);
      goto LAB_41ada876;
    }
  }
  lVar5 = (ulonglong)uVar3 << 0x20;
LAB_41ada876:
  FUN_41ad6ade(local_1c,(int)((ulonglong)lVar5 >> 0x20));
  FUN_41ada9e8(&local_28);
  return (int)lVar5;
}
