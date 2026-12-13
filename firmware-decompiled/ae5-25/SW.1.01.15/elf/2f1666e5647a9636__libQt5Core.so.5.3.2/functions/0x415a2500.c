// 功能：QMetaType：注册 ConverterFunction。
// 名称：registerConverterFunction
// 地址：0x415a2500
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerConverterFunction(QtPrivate::AbstractConverterFunction const*, int, int) */

bool QMetaType::registerConverterFunction
               (AbstractConverterFunction *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *this;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  undefined8 uVar7;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar2 = FUN_4159f96c();
  iVar6 = iVar2 + 4;
  local_44 = iVar2;
  local_3c = param_2;
  iStack_38 = param_3;
  FUN_4159f6e2(&local_44);
  FUN_415a4e18(iVar6);
  puVar3 = (undefined4 *)FUN_415a4e68(iVar6,&local_3c,&local_40);
  this = (QHashData *)*puVar3;
  if (this == *(QHashData **)(iVar2 + 4)) {
    iVar4 = QHashData::willGrow(this);
    if (iVar4 != 0) {
      puVar3 = (undefined4 *)FUN_415a4e68(iVar6,&local_3c,&local_40);
    }
    this = (QHashData *)QHashData::allocateNode(*(QHashData **)(iVar2 + 4),4);
    *(undefined4 *)this = *puVar3;
    *(undefined4 *)(this + 4) = local_40;
    *(int *)(this + 8) = local_3c;
    *(int *)(this + 0xc) = iStack_38;
    iVar2 = *(int *)(iVar2 + 4);
    *(undefined4 *)(this + 0x10) = 0;
    *puVar3 = this;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  bVar1 = *(int *)(this + 0x10) == 0;
  if (bVar1) {
    *(AbstractConverterFunction **)(this + 0x10) = param_1;
  }
  FUN_4159f6cc(&local_44);
  if (!bVar1) {
    local_3c = 1;
    iStack_38 = 0x255;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetatype.cpp";
    local_30 =
    "static bool QMetaType::registerConverterFunction(const QtPrivate::AbstractConverterFunction*, int, int)"
    ;
    local_2c = "default";
    uVar7 = typeName((QMetaType *)param_2,extraout_r1);
    uVar5 = typeName((QMetaType *)param_3,(int)((ulonglong)uVar7 >> 0x20));
    QMessageLogger::warning
              ((char *)&local_3c,"Type conversion already registered from type %s to type %s",
               (int)uVar7,uVar5);
  }
  return bVar1;
}
