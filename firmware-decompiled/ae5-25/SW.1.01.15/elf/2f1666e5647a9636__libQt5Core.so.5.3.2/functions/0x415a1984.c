// 功能：QMetaType：注册 NormalizedType。
// 名称：registerNormalizedType
// 地址：0x415a1984
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerNormalizedType(QByteArray const&, void (*)(void*), void* (*)(void const*),
   void (*)(void*), void* (*)(void*, void const*), int, QFlags<QMetaType::TypeFlag>, QMetaObject
   const*) */

QMetaType *
QMetaType::registerNormalizedType
          (QByteArray *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
          uint param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  QMetaType *this;
  uint uVar5;
  undefined8 uVar6;
  undefined *local_58;
  int local_54;
  int iStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  QByteArray aQStack_30 [4];
  undefined4 local_2c;

  piVar1 = (int *)FUN_4159f700();
  if ((((piVar1 == (int *)0x0) || (iVar3 = *(int *)param_1, *(int *)(iVar3 + 4) == 0)) ||
      (param_2 == 0)) || (((param_3 == 0 || (param_4 == 0)) || (param_5 == 0)))) {
    this = (QMetaType *)0xffffffff;
  }
  else {
    uVar6 = FUN_4159f658(*(int *)(iVar3 + 0xc) + iVar3);
    if ((int)uVar6 == 0) {
      local_58 = (undefined *)FUN_4159fa20();
      FUN_4159f6e2(&local_58);
      iVar3 = *(int *)param_1;
      iVar2 = FUN_4159f770(*(int *)(iVar3 + 0xc) + iVar3,*(undefined4 *)(iVar3 + 4));
      if (iVar2 == 0) {
        FUN_415a44b8(&local_54);
        QByteArray::operator=(aQStack_30,param_1);
        local_4c = (char *)0x0;
        local_48 = (char *)0x0;
        local_2c = 0xffffffff;
        local_44 = (char *)param_5;
        local_3c = param_6;
        local_38 = param_7;
        local_34 = param_8;
        iVar3 = *(int *)(*piVar1 + 4);
        local_54 = param_3;
        iStack_50 = param_2;
        local_40 = param_4;
        FUN_415a4b50(piVar1,&local_54);
        FUN_414d7bbc(aQStack_30);
        FUN_4159f6cc(&local_58);
        return (QMetaType *)(iVar3 + 0x400);
      }
      if (iVar2 < 0x400) {
        iVar3 = 0;
        uVar5 = 0;
      }
      else {
        iVar4 = (iVar2 + -0x400) * 0x2c + *(int *)(*piVar1 + 0xc) + *piVar1;
        iVar3 = *(int *)(iVar4 + 0x18);
        uVar5 = *(uint *)(iVar4 + 0x1c);
      }
      FUN_4159f6cc(&local_58);
      uVar6 = CONCAT44(extraout_r1,iVar2);
    }
    else {
      uVar5 = 0;
      iVar3 = 0;
    }
    this = (QMetaType *)uVar6;
    if ((int)this < 0x400) {
      uVar6 = sizeOf(this,(int)((ulonglong)uVar6 >> 0x20));
      iVar3 = (int)uVar6;
      uVar5 = typeFlags(this,(int)((ulonglong)uVar6 >> 0x20));
    }
    if (iVar3 != param_6) {
      local_54 = 1;
      iStack_50 = 0x3ab;
      local_4c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetatype.cpp"
      ;
      local_48 =
      "static int QMetaType::registerNormalizedType(const QByteArray&, QMetaType::Deleter, QMetaType::Creator, QMetaType::Destructor, QMetaType::Constructor, int, QMetaType::TypeFlags, const QMetaObject*)"
      ;
      local_44 = "default";
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                ((char *)&local_54,
                 "QMetaType::registerType: Binary compatibility break -- Size mismatch for type \'%s\' [%i]. Previously registered size %i, now registering size %i."
                 ,*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc),this,iVar3,param_6);
    }
    if ((uVar5 | 0x100) != (param_7 | 0x100)) {
      local_58 = QArrayData::shared_null;
      if ((uVar5 & 7) != (param_7 & 7)) {
        QByteArray::append((QByteArray *)&local_58,
                           "\nIt seems that the type was registered at least twice in a different translation units, but Q_DECLARE_TYPEINFO is not visible from all the translations unit or different flags were used.Remember that Q_DECLARE_TYPEINFO should be declared before QMetaType registration, preferably it should be placed just after the type declaration and before Q_DECLARE_METATYPE"
                          );
      }
      local_54 = 1;
      iStack_50 = 0x3c3;
      local_4c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetatype.cpp"
      ;
      local_48 =
      "static int QMetaType::registerNormalizedType(const QByteArray&, QMetaType::Deleter, QMetaType::Creator, QMetaType::Destructor, QMetaType::Constructor, int, QMetaType::TypeFlags, const QMetaObject*)"
      ;
      local_44 = "default";
                    /* WARNING: Subroutine does not return */
      QMessageLogger::fatal
                ((char *)&local_54,
                 "QMetaType::registerType: Binary compatibility break. \nType flags for type \'%s\' [%i] don\'t match. Previously registered TypeFlags(0x%x), now registering TypeFlags(0x%x). This is an ODR break, which means that your application depends on a C++ undefined behavior.\nHint: %s"
                 ,*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc),this,uVar5 | 0x100,
                 param_7 | 0x100,local_58 + *(int *)(local_58 + 0xc));
    }
  }
  return this;
}
