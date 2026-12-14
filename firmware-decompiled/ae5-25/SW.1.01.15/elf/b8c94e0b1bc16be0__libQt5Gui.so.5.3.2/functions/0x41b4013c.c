// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34418、FUN_41b313c8、FUN_41b424dc、FUN_41b4216c、FUN_41b4233c，操作全局量 LAB_41b402d0、LAB_41b40266，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41b4013c
// 地址：0x41b4013c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4013c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  QTextCursor *this;
  int iVar8;
  undefined4 uVar9;
  QTextCursor aQStack_34 [4];
  QTextCursor aQStack_30 [12];

  iVar7 = *(int *)(param_1 + 0x48);
  uVar9 = 0;
  iVar8 = param_1 + 0x2c;
  iVar1 = FUN_41b34418(param_1,iVar7 + -1);
  iVar7 = FUN_41b313c8(param_1,iVar7);
  iVar2 = FUN_41b313c8(param_1,*(int *)(param_1 + 0x48) + -1);
  do {
    if (iVar2 < iVar7) {
      return uVar9;
    }
    iVar3 = 0;
    if (*(int *)(*(int *)(param_1 + 0x2c) + 4) != 0) {
      iVar3 = FUN_41b424dc(iVar8);
    }
    iVar6 = *(int *)(iVar1 + 0x14);
    if (0x30 < iVar6) goto switchD_41b401c6_caseD_26;
    if (iVar6 < 0x25) {
      if (iVar6 < 0x18) {
        if (iVar6 < 0x16) goto switchD_41b401c6_caseD_26;
        iVar3 = *(int *)(param_1 + 0x20);
        if (*(int *)(iVar3 + 4) != 0) {
          uVar4 = *(int *)(iVar3 + 4) - 1;
          uVar9 = 0;
          uVar5 = *(uint *)(iVar3 + 8) & 0x7fffffff;
          if ((int)uVar5 < (int)uVar4) {
            uVar9 = 8;
            uVar5 = uVar4;
          }
          else if ((-1 < *(char *)(iVar3 + 0xb)) && ((int)uVar4 < (int)uVar5 >> 1)) {
            uVar9 = 8;
            uVar5 = uVar4;
          }
          FUN_41b4216c(param_1 + 0x20,uVar4,uVar5,uVar9);
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
          goto LAB_41b402d0;
        }
      }
      else {
        if (iVar6 != 0x1e) goto switchD_41b401c6_caseD_26;
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      goto LAB_41b40266;
    }
    switch(iVar6) {
    case 0x25:
      if (*(int *)(*(int *)(iVar1 + 0x10) + 4) == 0) goto LAB_41b40266;
    default:
switchD_41b401c6_caseD_26:
      if ((*(ushort *)(iVar1 + 0x28) & 0x380) == 0) break;
      goto LAB_41b40266;
    case 0x2d:
      if (iVar3 == 0) goto LAB_41b40266;
      iVar6 = *(int *)(param_1 + 0x2c);
      uVar5 = *(uint *)(iVar6 + 8);
      uVar4 = *(int *)(iVar6 + 4) - 1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      uVar5 = uVar5 & 0x7fffffff;
      uVar9 = 0;
      if ((int)uVar5 < (int)uVar4) {
        uVar9 = 8;
        uVar5 = uVar4;
      }
      else if ((-1 < *(char *)(iVar6 + 0xb)) && ((int)uVar4 < (int)uVar5 >> 1)) {
        uVar9 = 8;
        uVar5 = uVar4;
      }
      FUN_41b4233c(iVar8,uVar4,uVar5,uVar9);
      if (*(int *)(*(int *)(param_1 + 0x2c) + 4) == 0) {
        QTextDocument::rootFrame(*(QTextDocument **)(param_1 + 0x34));
LAB_41b40244:
        this = aQStack_30;
        QTextFrame::lastCursorPosition();
LAB_41b4024e:
        QTextCursor::operator=((QTextCursor *)(param_1 + 0x38),this);
        QTextCursor::~QTextCursor(this);
      }
      else {
        iVar3 = FUN_41b424dc(iVar8);
        if (*(char *)(iVar3 + 8) != '\0') {
          FUN_41ae3b82();
          goto LAB_41b40244;
        }
        iVar6 = FUN_41b4200c(iVar3 + 0x18);
        if (iVar6 == 0) {
          QTextTable::cellAt((int)aQStack_30,*(int *)(iVar3 + 0x18));
          this = aQStack_34;
          QTextTableCell::lastCursorPosition();
          goto LAB_41b4024e;
        }
      }
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      goto LAB_41b40266;
    case 0x2e:
      if ((iVar3 != 0) && (*(char *)(iVar3 + 8) == '\0')) {
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
        while ((iVar6 = FUN_41b4200c(iVar3 + 0x18), iVar6 == 0 &&
               (*(int *)(iVar3 + 0x1c) < *(int *)(iVar3 + 0x14)))) {
          FUN_41b42028(iVar3 + 0x18);
        }
      }
      break;
    case 0x2f:
    case 0x30:
      if ((iVar3 != 0) && (*(char *)(iVar3 + 8) == '\0')) {
        FUN_41b42028(iVar3 + 0x18);
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
LAB_41b402d0:
    uVar9 = 1;
LAB_41b40266:
    iVar1 = FUN_41b34418(param_1,*(undefined4 *)(iVar1 + 0xc));
    iVar2 = iVar2 + -1;
  } while( true );
}
