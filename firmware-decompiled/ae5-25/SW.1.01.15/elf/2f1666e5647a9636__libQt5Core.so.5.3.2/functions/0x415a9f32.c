// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e1770、strlen、strchr、err_method_notfound、QMetaObject::className，使用字符串 "slot"，并访问全局量 LAB_415a9f74，根据条件分支处理。
// 名称：FUN_415a9f32
// 地址：0x415a9f32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a9f32(undefined4 *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  QMetaObject *pQVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  char *pcVar10;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((*param_2 & 3) == 1) {
    pcVar10 = "slot";
  }
  else if ((*param_2 & 3) == 2) {
    pcVar10 = "signal";
  }
  else {
    pcVar10 = "method";
  }
  iVar1 = FUN_414e1770(1);
  puVar7 = (undefined4 *)(iVar1 + 0x34);
  puVar6 = (undefined4 *)(iVar1 + 0x3c);
  for (iVar1 = (int)puVar6 - (int)puVar7 >> 4; 0 < iVar1; iVar1 = iVar1 + -1) {
    if (param_2 == (byte *)*puVar7) goto LAB_415a9f74;
    if (param_2 == (byte *)puVar7[1]) {
      puVar7 = puVar7 + 1;
      goto LAB_415a9f74;
    }
    if (param_2 == (byte *)puVar7[2]) {
      puVar7 = puVar7 + 2;
      goto LAB_415a9f74;
    }
    if (param_2 == (byte *)puVar7[3]) {
      puVar7 = puVar7 + 3;
      goto LAB_415a9f74;
    }
    puVar7 = puVar7 + 4;
  }
  iVar1 = (int)puVar6 - (int)puVar7;
  if (iVar1 == 8) {
LAB_415aa030:
    if (param_2 != (byte *)*puVar7) {
      puVar7 = puVar7 + 1;
LAB_415aa01e:
      if (param_2 != (byte *)*puVar7) goto LAB_415aa024;
    }
LAB_415a9f74:
    if (puVar6 != puVar7) {
      sVar2 = strlen((char *)param_2);
      pbVar9 = param_2 + sVar2 + 1;
      if (param_2[sVar2 + 1] == 0) {
        pbVar9 = (byte *)0x0;
      }
      goto LAB_415a9f8a;
    }
  }
  else {
    if (iVar1 == 0xc) {
      if (param_2 != (byte *)*puVar7) {
        puVar7 = puVar7 + 1;
        goto LAB_415aa030;
      }
      goto LAB_415a9f74;
    }
    if (iVar1 == 4) goto LAB_415aa01e;
  }
LAB_415aa024:
  pbVar9 = (byte *)0x0;
LAB_415a9f8a:
  pcVar3 = strchr((char *)param_2,0x29);
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  if (pcVar3 == (char *)0x0) {
    local_34[4] = -0x3c;
    local_34[5] = '\b';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_28 = "void err_method_notfound(const QObject*, const char*, const char*)";
    local_24 = "default";
    pQVar4 = (QMetaObject *)(**(code **)*param_1)(param_1);
    uVar5 = QMetaObject::className(pQVar4);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = &DAT_4168a095;
      puVar8 = &DAT_4168a095;
    }
    else {
      puVar8 = &DAT_4168a306;
    }
    pcVar3 = "QObject::%s: Parentheses expected, %s %s::%s%s%s";
  }
  else {
    local_34[4] = -0x38;
    local_34[5] = '\b';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_28 = "void err_method_notfound(const QObject*, const char*, const char*)";
    local_24 = "default";
    pQVar4 = (QMetaObject *)(**(code **)*param_1)(param_1);
    uVar5 = QMetaObject::className(pQVar4);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = &DAT_4168a095;
      puVar8 = &DAT_4168a095;
    }
    else {
      puVar8 = &DAT_4168a306;
    }
    pcVar3 = "QObject::%s: No such %s %s::%s%s%s";
  }
  QMessageLogger::warning(local_34,pcVar3,param_3,pcVar10,uVar5,param_2 + 1,puVar8,pbVar9);
  return;
}
