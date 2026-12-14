// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 read、QEvdevKeyboardHandler::readKeycode、QMessageLogger::warning、__errno_location、strerror，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0001386e，根据条件分支处理。
// 名称：FUN_000140c0
// 地址：0x140c0
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000140c0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  char local_23c [8];
  char *local_234;
  char *local_230;
  char *local_22c;
  char acStack_228 [8];
  short local_220 [2];
  int local_21c [128];

  if (param_2 == 0) {
    if (param_3 == 1) {
      uVar1 = *(undefined1 *)param_4[3];
      uVar2 = *(undefined1 *)param_4[2];
      uVar8 = *(undefined2 *)param_4[1];
    }
    else {
      if (param_3 != 2) {
        if (param_3 != 0) {
          return;
        }
        pcVar5 = local_23c + 0x14;
        uVar10 = 0;
LAB_0001386e:
        do {
          iVar11 = *(int *)(param_1 + 0xc);
          do {
            sVar3 = read(iVar11,pcVar5 + uVar10,0x200 - uVar10);
            if (sVar3 != -1) {
              if (sVar3 == 0) {
                local_23c[0] = '\x01';
                local_23c[1] = '\0';
                local_23c[2] = '\0';
                local_23c[3] = '\0';
                local_23c[4] = -0x53;
                local_23c[5] = '\0';
                local_23c[6] = '\0';
                local_23c[7] = '\0';
                local_234 =
                "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevkeyboard/qevdevkeyboardhandler.cpp"
                ;
                local_230 = "void QEvdevKeyboardHandler::readKeycode()";
                local_22c = "default";
                QMessageLogger::warning(local_23c,"Got EOF from the input device.");
                return;
              }
              break;
            }
            piVar4 = __errno_location();
          } while (*piVar4 == 4);
          if (-1 < sVar3) {
            uVar10 = uVar10 + sVar3;
            if ((uVar10 & 0xf) == 0) {
              iVar11 = 0;
              goto LAB_0001391c;
            }
            goto LAB_0001386e;
          }
          piVar4 = __errno_location();
          iVar11 = *piVar4;
          if ((iVar11 != 4) && (iVar11 != 0xb)) {
            local_23c[0] = '\x01';
            local_23c[1] = '\0';
            local_23c[2] = '\0';
            local_23c[3] = '\0';
            local_23c[4] = -0x4f;
            local_23c[5] = '\0';
            local_23c[6] = '\0';
            local_23c[7] = '\0';
            local_234 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevkeyboard/qevdevkeyboardhandler.cpp"
            ;
            local_230 = "void QEvdevKeyboardHandler::readKeycode()";
            local_22c = "default";
            pcVar5 = strerror(iVar11);
            QMessageLogger::warning(local_23c,"Could not read from input device: %s",pcVar5);
            return;
          }
        } while( true );
      }
      uVar1 = *(undefined1 *)param_4[3];
      uVar2 = *(undefined1 *)param_4[2];
      uVar8 = *(undefined2 *)param_4[1];
    }
    uVar7 = FUN_00013568(param_1,uVar8,uVar2,uVar1);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar7;
    }
  }
  return;
LAB_0001391c:
  if ((int)(uVar10 >> 4) <= iVar11) {
    return;
  }
  if (*(short *)(pcVar5 + 8) == 1) {
    iVar9 = *(int *)(pcVar5 + 0xc);
    uVar6 = FUN_00013568(param_1,*(undefined2 *)(pcVar5 + 10),iVar9 != 0,iVar9 == 2,iVar9);
    if (uVar6 < 0x2000002) {
      if (uVar6 < 0x2000000) {
        if (1 < uVar6 - 0x1000000) goto LAB_0001395a;
        bVar12 = uVar6 == 0x1000001;
        uVar8 = 1;
      }
      else {
        bVar12 = uVar6 == 0x2000001;
        uVar8 = 0;
      }
    }
    else {
      if (1 < uVar6 + 0xfd000000) goto LAB_0001395a;
      uVar8 = 2;
      bVar12 = uVar6 == 0x3000001;
    }
    FUN_000134b8(param_1,uVar8,bVar12);
  }
LAB_0001395a:
  iVar11 = iVar11 + 1;
  pcVar5 = pcVar5 + 0x10;
  goto LAB_0001391c;
}
