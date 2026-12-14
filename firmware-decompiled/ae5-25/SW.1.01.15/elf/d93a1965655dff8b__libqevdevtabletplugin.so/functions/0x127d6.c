// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 read、QEvdevTabletHandler::readData、QMessageLogger::warning、__errno_location、qErrnoWarning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_00024150，根据条件分支处理。
// 名称：FUN_000127d6
// 地址：0x127d6
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_000127d6(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar3 = 0;
  do {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
    do {
      sVar1 = read(iVar4,&DAT_00024150 + uVar3,0x200 - uVar3);
      if (sVar1 != -1) {
        if (sVar1 == 0) {
          local_3c[0] = '\x01';
          local_3c[1] = '\0';
          local_3c[2] = '\0';
          local_3c[3] = '\0';
          local_3c[4] = '\x11';
          local_3c[5] = '\x01';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
          ;
          local_30 = "void QEvdevTabletHandler::readData()";
          local_2c = "default";
          QMessageLogger::warning(local_3c,"evdevtablet: Got EOF from input device");
          return;
        }
        break;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      if ((iVar4 != 4) && (iVar4 != 0xb)) {
        qErrnoWarning(iVar4,"evdevtablet: Could not read from input device");
        if (*piVar2 == 0x13) {
          piVar2 = *(int **)(*(int *)(param_1 + 8) + 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))();
          }
          iVar4 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar4 + 4) = 0;
          FUN_000122b0(*(undefined4 *)(iVar4 + 8));
          *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0xffffffff;
        }
        return;
      }
    }
    else {
      uVar3 = uVar3 + sVar1;
      if ((uVar3 & 0xf) == 0) {
        for (iVar4 = 0; iVar4 < (int)(uVar3 >> 4); iVar4 = iVar4 + 1) {
          FUN_000126ec(*(undefined4 *)(param_1 + 8),&DAT_00024150 + iVar4 * 0x10);
        }
        return;
      }
    }
  } while( true );
}
