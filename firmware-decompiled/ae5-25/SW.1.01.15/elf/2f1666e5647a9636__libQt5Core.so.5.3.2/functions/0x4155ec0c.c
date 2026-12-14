// 功能：实现 pos：处理相关业务逻辑；调用 QTextStream::pos、QMessageLogger::warning、QString::clear、FUN_4155d2b0、FUN_4155d828，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4155ec20，根据条件分支处理。
// 名称：pos
// 地址：0x4155ec0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::pos() const */

longlong __thiscall QTextStream::pos(QTextStream *this)

{
  code *pcVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar5 = *(int **)(this + 4);
  if ((int *)*piVar5 == (int *)0x0) {
    if (piVar5[4] != 0) {
      return (longlong)piVar5[5];
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x65;
    local_24[5] = '\x04';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_18 = "qint64 QTextStream::pos() const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QTextStream::pos: no device");
  }
  else {
    iVar3 = *(int *)*piVar5;
    if (*(int *)(piVar5[0x18] + 4) == 0) {
LAB_4155ec20:
      lVar7 = (**(code **)(iVar3 + 0x3c))();
      return lVar7;
    }
    iVar3 = (**(code **)(iVar3 + 0x30))();
    if (iVar3 != 0) {
      return 0;
    }
    pcVar1 = *(code **)(*(int *)*piVar5 + 0x44);
    iVar3 = (*pcVar1)((int *)*piVar5,pcVar1,piVar5[0x1c],piVar5[0x1d]);
    if (iVar3 != 0) {
      QString::clear();
      piVar4 = (int *)piVar5[0x16];
      if (piVar4 == (int *)0x0) {
        FUN_4155d2b0(piVar5 + 8);
        uVar2 = extraout_r1_00;
      }
      else {
        piVar5[8] = *piVar4;
        piVar5[10] = piVar4[2];
        piVar5[0xb] = piVar4[3];
        piVar5[0xc] = piVar4[4];
        piVar5[0xd] = piVar4[5];
        uVar2 = extraout_r1;
      }
      if (piVar5[0x1d] == 0 && piVar5[0x1c] == 0) {
        *(undefined1 *)((int)piVar5 + 0xa5) = 1;
      }
      iVar6 = piVar5[0x19];
      iVar3 = piVar5[0x1a];
      do {
        if (iVar6 + iVar3 <= *(int *)(piVar5[0x18] + 4)) {
          piVar5[0x19] = iVar6 + iVar3;
          piVar5[0x1a] = 0;
          iVar3 = *(int *)*piVar5;
          goto LAB_4155ec20;
        }
        uVar8 = FUN_4155d828(piVar5,uVar2,1,0);
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      } while ((int)uVar8 != 0);
    }
  }
  return -1;
}
