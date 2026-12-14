// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 read、__errno_location、FUN_00013a58、QEvdevTouchScreenHandler::readData、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_00013edc，根据条件分支处理。
// 名称：FUN_00013ea4
// 地址：0x13ea4
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013ea4(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char local_23c [8];
  char *local_234;
  char *local_230;
  char *local_22c;
  char acStack_228 [516];

  uVar3 = 0;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0xc);
    while (sVar1 = read(iVar4,local_23c + uVar3 + 0x14,0x200 - uVar3), sVar1 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) goto LAB_00013edc;
    }
    if (sVar1 < 1) break;
    uVar3 = uVar3 + sVar1;
    if ((uVar3 & 0xf) == 0) {
      for (iVar4 = 0; iVar4 < (int)(uVar3 >> 4); iVar4 = iVar4 + 1) {
        FUN_00013a58(*(undefined4 *)(param_1 + 0x10),local_23c + iVar4 * 0x10 + 0x14);
      }
      return;
    }
  }
LAB_00013edc:
  if (sVar1 == 0) {
    local_23c[0] = '\x01';
    local_23c[1] = '\0';
    local_23c[2] = '\0';
    local_23c[3] = '\0';
    local_23c[4] = -0x79;
    local_23c[5] = '\x01';
    local_23c[6] = '\0';
    local_23c[7] = '\0';
    local_234 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtouch/qevdevtouch.cpp"
    ;
    local_230 = "void QEvdevTouchScreenHandler::readData()";
    local_22c = "default";
    QMessageLogger::warning(local_23c,"evdevtouch: Got EOF from input device");
    return;
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  if (iVar4 == 4) {
    return;
  }
  if (iVar4 == 0xb) {
    return;
  }
  qErrnoWarning(iVar4,"evdevtouch: Could not read from input device");
  if (*piVar2 != 0x13) {
    return;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_000129d0(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return;
}
