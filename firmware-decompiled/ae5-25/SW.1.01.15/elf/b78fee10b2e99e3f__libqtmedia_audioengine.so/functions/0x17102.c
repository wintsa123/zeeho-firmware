// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00017050、FUN_00017070、FUN_00017094、FUN_000170b8、FUN_000170d8，操作全局量 DAT_00029340、DAT_0002933c，按多分支选择处理路径。
// 名称：FUN_00017102
// 地址：0x17102
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00017102(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined *local_2c;
  code *local_28;
  undefined1 *local_24;
  char acStack_1c [4];

  iVar1 = DAT_00029340;
  iVar2 = DAT_0002933c;
  iVar4 = DAT_00029338;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00017050(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      FUN_00017070(param_1,*(undefined4 *)param_4[1]);
      return;
    case 2:
      FUN_00017094(param_1,0,*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 3:
      FUN_000170b8(param_1,param_4[1]);
      return;
    case 4:
      FUN_000170d8(param_1,*(undefined4 *)param_4[1],param_4[2]);
      return;
    case 5:
      FUN_00015f6a(param_1,*(undefined4 *)param_4[1]);
      return;
    case 6:
      FUN_00015f82();
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    piVar5 = (int *)param_4[1];
    if ((*piVar5 == 0x17051) && (piVar5[1] == 0)) {
      *puVar3 = 0;
    }
    if ((*piVar5 == 0x17071) && (piVar5[1] == 0)) {
      *puVar3 = 1;
    }
    if ((*piVar5 == 0x17095) && (piVar5[1] == 0)) {
      *puVar3 = 2;
    }
    if ((*piVar5 == 0x170b9) && (piVar5[1] == 0)) {
      *puVar3 = 3;
    }
    if (*piVar5 != 0x170d9) {
      return;
    }
    if (piVar5[1] == 0) {
      *puVar3 = 4;
      return;
    }
    return;
  }
  piVar5 = (int *)*param_4;
  if (param_3 == 1) {
    if (*(int *)param_4[1] != 0) goto LAB_00017178;
    piVar6 = &DAT_0002933c;
    FUN_000170fc();
    if (iVar2 != 0) goto LAB_000171e4;
    QMetaObject::normalizedType(acStack_1c);
    local_2c = &DAT_000173af;
    local_28 = FUN_000173dc + 1;
    local_24 = &LAB_00017418_1;
    iVar4 = 0x2f4;
  }
  else if (param_3 == 5) {
    if (*(int *)param_4[1] != 0) goto LAB_00017178;
    piVar6 = &DAT_00029338;
    FUN_000170fc();
    iVar2 = iVar4;
    if (iVar4 != 0) goto LAB_000171e4;
    QMetaObject::normalizedType(acStack_1c);
    local_2c = &DAT_000173b9;
    local_28 = FUN_000173f6 + 1;
    local_24 = &LAB_00017420_1;
    iVar4 = 0x2a0;
  }
  else {
    if ((param_3 != 0) || (*(int *)param_4[1] != 0)) {
LAB_00017178:
      *piVar5 = -1;
      return;
    }
    piVar6 = &DAT_00029340;
    FUN_000170fc();
    iVar2 = iVar1;
    if (iVar1 != 0) goto LAB_000171e4;
    QMetaObject::normalizedType(acStack_1c);
    local_2c = &DAT_000173a5;
    local_28 = FUN_000173c2 + 1;
    local_24 = &LAB_00017410_1;
    iVar4 = 0x2b4;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (acStack_1c,local_24,local_28,local_2c,
                     *(undefined4 *)((int)&__DT_PLTGOT + iVar4),4,0x113,0);
  FUN_00017428(acStack_1c);
  FUN_000170fc();
  *piVar6 = iVar2;
LAB_000171e4:
  *piVar5 = iVar2;
  return;
}
