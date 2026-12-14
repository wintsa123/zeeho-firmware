// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QPlatformInputContextFactory::create、qgetenv、strlen、QString::fromLatin1_helper、FUN_41ad6ab4，操作全局量 DAT_41bc3b67、LAB_41ada948，根据条件分支处理，包含循环遍历。
// 名称：create
// 地址：0x41ada8cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContextFactory::create() */

int * QPlatformInputContextFactory::create(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  QArrayData *__s;
  undefined4 local_24;
  QArrayData *local_20;
  undefined *local_1c;

  qgetenv((char *)&local_20);
  __s = local_20 + *(int *)(local_20 + 0xc);
  if (__s == (QArrayData *)0x0) {
    sVar4 = 0;
  }
  else {
    for (sVar4 = 0; (*(size_t *)(local_20 + 4) != sVar4 && (__s[sVar4] != (QArrayData)0x0));
        sVar4 = sVar4 + 1) {
    }
  }
  if ((__s != (QArrayData *)0x0) && (sVar4 == 0xffffffff)) {
    sVar4 = strlen((char *)__s);
  }
  local_24 = QString::fromLatin1_helper((char *)__s,sVar4);
  iVar1 = FUN_41ad6ab4(local_20);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_20,1,4);
  }
  local_20 = (QArrayData *)0x4;
  local_1c = &DAT_41bc3b67;
  iVar1 = QString::operator==((QString *)&local_24,4,&DAT_41bc3b67);
  if (iVar1 == 0) {
    piVar2 = (int *)create((QString *)&local_24);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x30))();
      if (iVar1 != 0) goto LAB_41ada948;
      (**(code **)(*piVar2 + 0x10))(piVar2);
    }
    iVar1 = 0;
    keys();
    while( true ) {
      if (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8) <= iVar1) break;
      iVar3 = ::operator==((QString *)(local_20 + (*(int *)(local_20 + 8) + iVar1) * 4 + 0x10),
                           (QString *)&local_24);
      if ((iVar3 == 0) &&
         (piVar2 = (int *)create((QString *)(local_20 + (*(int *)(local_20 + 8) + iVar1) * 4 + 0x10)
                                ), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x30))();
        if (iVar3 != 0) goto LAB_41ada9b8;
        (**(code **)(*piVar2 + 0x10))(piVar2);
      }
      iVar1 = iVar1 + 1;
    }
    piVar2 = (int *)0x0;
LAB_41ada9b8:
    FUN_41ada9e8(&local_20);
  }
  else {
    piVar2 = (int *)0x0;
  }
LAB_41ada948:
  FUN_41ad6ade((QString *)&local_24);
  return piVar2;
}
