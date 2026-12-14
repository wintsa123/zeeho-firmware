// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevicePrivate::putCharHelper、QFileDevicePrivate::putCharHelper、QMessageLogger::warning、FUN_41556758、operator_delete__，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41556570，根据条件分支处理。
// 名称：FUN_415564d0
// 地址：0x415564d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415564d0(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar5 = *(uint *)(param_1 + 0x40);
  if (((int)(uVar5 << 0x1a) < 0) || (0x3ffe < *(int *)(param_1 + 0x98))) {
    uVar4 = QIODevicePrivate::putCharHelper((char)param_1);
    return uVar4;
  }
  if ((uVar5 & 2) == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    if (uVar5 == 0) {
      local_2c[4] = '\x04';
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfiledevice.cpp";
      local_20 = "virtual bool QFileDevicePrivate::putCharHelper(char)";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QIODevice::putChar: Closed device");
      return 0;
    }
    local_2c[4] = '\x06';
    local_2c[5] = '\x02';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfiledevice.cpp";
    local_20 = "virtual bool QFileDevicePrivate::putCharHelper(char)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QIODevice::putChar: ReadOnly device");
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x7c) == 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x30))();
      if (iVar1 == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      *(undefined4 *)(param_1 + 0x7c) = uVar4;
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    if (((*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 100) ||
          *(int *)(param_1 + 0x58) != *(int *)(param_1 + 0x60)) && (iVar1 != 1)) &&
       (iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x44))(), iVar3 == 0)) {
      return 0;
    }
    uVar4 = 1;
    *(undefined1 *)(param_1 + 0xb0) = 1;
    puVar2 = (undefined1 *)FUN_41556758(param_1 + 0x84,1);
    *puVar2 = param_2;
    if (iVar1 != 1) {
      uVar5 = *(uint *)(param_1 + 0x58);
      *(uint *)(param_1 + 0x58) = uVar5 + 1;
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)(0xfffffffe < uVar5);
      uVar5 = *(uint *)(param_1 + 0x60);
      *(uint *)(param_1 + 0x60) = uVar5 + 1;
      *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)(0xfffffffe < uVar5);
      iVar1 = *(int *)(param_1 + 0x48);
      if (iVar1 != 0) {
        if (1 < iVar1) {
          *(int *)(param_1 + 0x48) = iVar1 + -1;
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
          goto LAB_41556570;
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
        if (*(void **)(param_1 + 0x50) != (void *)0x0) {
          operator_delete__(*(void **)(param_1 + 0x50));
        }
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
    }
    uVar4 = 1;
  }
LAB_41556570:
  return uVar4;
}
