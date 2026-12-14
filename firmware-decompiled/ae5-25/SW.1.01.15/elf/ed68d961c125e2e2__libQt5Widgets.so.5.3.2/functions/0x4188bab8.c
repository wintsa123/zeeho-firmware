// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188baaa、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41873c34，操作全局量 DAT_41a3a58c、DAT_41a3a588，根据条件分支处理。
// 名称：FUN_4188bab8
// 地址：0x4188bab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188bab8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined *local_2c;
  code *local_28;
  undefined *local_24;
  char acStack_1c [4];

  iVar1 = DAT_41a3a58c;
  iVar2 = DAT_41a3a588;
  iVar3 = DAT_41a3a584;
  if (param_2 != 0xb) {
    return;
  }
  piVar4 = (int *)*param_4;
  if (param_3 == 1) {
    piVar5 = &DAT_41a3a588;
    FUN_4188baaa();
    if (iVar2 != 0) goto LAB_4188bb3c;
    QMetaObject::normalizedType(acStack_1c);
    local_2c = &DAT_4188ca13;
    local_28 = FUN_4188ca5a + 1;
    local_24 = &DAT_4188ca85;
    iVar3 = 0x5a14;
  }
  else if (param_3 == 2) {
    piVar5 = &DAT_41a3a584;
    FUN_4188baaa();
    iVar2 = iVar3;
    if (iVar3 != 0) goto LAB_4188bb3c;
    QMetaObject::normalizedType(acStack_1c);
    local_2c = &DAT_4188ca1d;
    local_28 = FUN_4188ca26 + 1;
    local_24 = &DAT_4188ca75;
    iVar3 = 0x5228;
  }
  else {
    if (param_3 != 0) {
      *piVar4 = -1;
      return;
    }
    piVar5 = &DAT_41a3a58c;
    FUN_4188baaa();
    iVar2 = iVar1;
    if (iVar1 != 0) goto LAB_4188bb3c;
    QMetaObject::normalizedType(acStack_1c);
    local_2c = &DAT_4188ca09;
    local_28 = FUN_4188ca40 + 1;
    local_24 = &DAT_4188ca7d;
    iVar3 = 0x5e60;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (acStack_1c,local_24,local_28,local_2c,
                     *(undefined4 *)((int)&__DT_PLTGOT + iVar3),4,0x113,0);
  FUN_41873c34(acStack_1c);
  FUN_4188baaa();
  *piVar5 = iVar2;
LAB_4188bb3c:
  *piVar4 = iVar2;
  return;
}
