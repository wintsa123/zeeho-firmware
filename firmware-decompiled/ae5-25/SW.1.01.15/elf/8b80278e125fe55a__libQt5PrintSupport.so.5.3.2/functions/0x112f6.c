// 功能：实现 get：查询、读取或获取所需数据；调用 block、QPlatformPrinterSupportPlugin::get、FUN_00011214、QFactoryLoader::keyMap、QFactoryLoader::indexOf，操作全局量 DAT_0002a094、LAB_00011204_1，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x112f6
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001135e) */
/* QPlatformPrinterSupportPlugin::get() */

int QPlatformPrinterSupportPlugin::get(void)

{
  QString *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int extraout_r1;
  QMapNodeBase *pQVar5;
  int extraout_r1_00;
  undefined8 uVar6;
  QMapNodeBase *local_1c;

  iVar4 = DAT_0002a094;
  if (DAT_0002a094 == 0) {
    FUN_00011214();
    QFactoryLoader::keyMap();
    iVar2 = extraout_r1;
    if (*(int *)(local_1c + 4) != 0) {
      pQVar1 = (QString *)FUN_00011214();
      if (*(int *)(local_1c + 0xc) == 0) {
        pQVar5 = local_1c + 8;
      }
      else {
        pQVar5 = *(QMapNodeBase **)(local_1c + 0x14);
      }
      iVar2 = QFactoryLoader::indexOf(pQVar1);
      if (iVar2 != -1) {
        QFactoryLoader::instance((int)pQVar1);
        uVar6 = QMetaObject::cast((QObject *)&staticMetaObject);
        iVar2 = (int)((ulonglong)uVar6 >> 0x20);
        piVar3 = (int *)uVar6;
        if (piVar3 != (int *)0x0) {
          uVar6 = (**(code **)(*piVar3 + 0x30))(piVar3,pQVar5 + 0x10);
          iVar2 = (int)((ulonglong)uVar6 >> 0x20);
          iVar4 = (int)uVar6;
        }
      }
      DAT_0002a094 = iVar4;
    }
    if (DAT_0002a094 != 0) {
      qAddPostRoutine((_func_void *)&LAB_00011204_1);
      iVar2 = extraout_r1_00;
    }
    iVar4 = FUN_000113e4(local_1c,iVar2);
    if (iVar4 == 0) {
      if (*(int *)(local_1c + 0xc) != 0) {
        FUN_00011428();
        QMapDataBase::freeTree(local_1c,*(int *)(local_1c + 0xc));
      }
      QMapDataBase::freeData((QMapDataBase *)local_1c);
    }
  }
  return DAT_0002a094;
}
