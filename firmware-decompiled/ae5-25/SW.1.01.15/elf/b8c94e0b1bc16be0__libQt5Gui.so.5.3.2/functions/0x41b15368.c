// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b0bd28、VectorSignedToFloat、FUN_41b09c10、FUN_41b0b90e、__aeabi_idiv，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b15368
// 地址：0x41b15368
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFontEngine *
FUN_41b15368(undefined4 param_1,int param_2,int param_3,byte *param_4,undefined4 *param_5)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  QFontEngine *pQVar4;
  QFontEngine *pQVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  uint in_fpscr;
  char local_90 [8];
  char *local_88;
  char *local_84;
  char *local_80;
  char acStack_7c [16];
  undefined4 local_6c;
  ushort local_64;
  undefined1 auStack_54 [40];
  undefined1 local_2c;
  undefined1 local_2b;

  piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  uVar8 = (uint)*(ushort *)(param_5 + 1);
  if ((uVar8 == 0) ||
     ((((int)((uint)param_4[4] << 0x1e) < 0 && (uVar8 == 0xffff)) ||
      (iVar6 = (**(code **)(*piVar2 + 0x3c))(piVar2), iVar6 != 0)))) {
    uVar8 = (uint)*(float *)(param_2 + 0x10);
  }
  pcVar9 = local_90 + 0x14;
  FUN_41b0bd28(pcVar9,param_2);
  local_6c = VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
  FUN_41b0bd28(auStack_54,pcVar9);
  local_2b = 0;
  local_2c = (char)param_1;
  uVar3 = FUN_41b09c10();
  pQVar4 = (QFontEngine *)FUN_41b0b90e(uVar3,auStack_54);
  if (pQVar4 == (QFontEngine *)0x0) {
    if (((*(int *)(*(int *)(param_2 + 4) + 4) == 0) ||
        (iVar6 = operator==((QString *)(param_2 + 4),(QString *)(param_4 + 0xc)), iVar6 == 0)) &&
       (((*(int *)param_4 << 10) >> 0x14 != 0 && ((*(ushort *)(param_2 + 0x18) & 0x3ffc) != 0)))) {
      uVar1 = __aeabi_idiv(((*(ushort *)(param_2 + 0x18) & 0x3fff) >> 2) * 100 + 0x32);
      local_64 = local_64 & 0xc003 | (uVar1 & 0xfff) << 2;
    }
    pQVar5 = (QFontEngine *)(**(code **)(*piVar2 + 0x18))(piVar2,pcVar9,*param_5);
    if (pQVar5 != (QFontEngine *)0x0) {
      iVar6 = QFontEngine::supportsScript(pQVar5,param_1);
      if (iVar6 == 0) {
        local_90[0] = '\x01';
        local_90[1] = '\0';
        local_90[2] = '\0';
        local_90[3] = '\0';
        local_90[4] = 'E';
        local_90[5] = '\x03';
        local_90[6] = '\0';
        local_90[7] = '\0';
        local_88 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfontdatabase.cpp";
        local_84 =
        "QFontEngine* loadSingleEngine(int, const QFontDef&, QtFontFoundry*, QtFontStyle*, QtFontSize*)"
        ;
        local_80 = "default";
        QMessageLogger::warning(local_90,"  OpenType support missing for script %d",param_1);
        if (*(int *)(pQVar5 + 8) == 0) {
          (**(code **)(*(int *)pQVar5 + 4))(pQVar5);
        }
      }
      else {
        uVar3 = FUN_41b09c10();
        FUN_41b0b446(uVar3,auStack_54,pQVar5,0);
        pQVar4 = pQVar5;
      }
    }
  }
  FUN_41b0bdf4(auStack_54);
  FUN_41b0bdf4(local_90 + 0x14);
  if (((pQVar4 != (QFontEngine *)0x0) && (-1 < *(short *)(param_2 + 0x14))) &&
     (pQVar4[0x52] == (QFontEngine)0x0)) {
    if ((param_3 != 0) && (*(char *)(param_3 + 0x1c) == '\0')) {
      cVar7 = *(char *)(param_2 + 0x16);
      if ((cVar7 == '\x05') && (*(char *)(param_2 + 0x17) < '\0')) {
        cVar7 = '\x02';
      }
      FUN_41b152c8(auStack_54,param_3 + 4,*param_4 & 3,cVar7,param_1);
      FUN_41adba9e(param_3 + 0x18,auStack_54);
      FUN_41ada9e8(auStack_54);
      *(undefined1 *)(param_3 + 0x1c) = 1;
    }
    FUN_41ada9fe(local_90 + 0x14,param_2 + 8);
    if ((param_3 == 0) ||
       (*(int *)(*(int *)(param_3 + 0x18) + 0xc) == *(int *)(*(int *)(param_3 + 0x18) + 8))) {
      param_3 = FUN_41b139e0();
      param_3 = param_3 + 0x10;
    }
    else {
      param_3 = param_3 + 0x18;
    }
    FUN_41adca04(local_90 + 0x14,param_3);
    piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    pQVar4 = (QFontEngine *)(**(code **)(*piVar2 + 0x14))(piVar2,pQVar4,param_1);
    (**(code **)(*(int *)pQVar4 + 200))(pQVar4,pcVar9);
    FUN_41b0bd28(auStack_54,param_2);
    local_2b = 1;
    local_2c = (char)param_1;
    uVar3 = FUN_41b09c10();
    FUN_41b0b446(uVar3,auStack_54,pQVar4,0);
    FUN_41b0bdf4(auStack_54);
    FUN_41ada9e8(pcVar9);
  }
  return pQVar4;
}
