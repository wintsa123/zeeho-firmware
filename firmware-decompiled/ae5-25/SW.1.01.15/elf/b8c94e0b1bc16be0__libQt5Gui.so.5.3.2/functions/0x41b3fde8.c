// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::position、QTextFormat::QTextFormat、FUN_41ad6a76、QString::reallocData、QTextCursor::insertText，操作全局量 LAB_41b3ff7e、LAB_41b4003e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3fde8
// 地址：0x41b3fde8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41b3fde8(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  QTextCursor *this;
  short sVar6;
  bool bVar7;
  int local_50;
  int local_48;
  uint *local_44;
  QTextFormat aQStack_40 [8];
  QTextFormat aQStack_38 [8];
  uint *local_30 [3];

  this = (QTextCursor *)(param_1 + 0x38);
  iVar2 = QTextCursor::position(this);
  QTextFormat::QTextFormat(aQStack_40,(QTextFormat *)(*(int *)(param_1 + 0x4c) + 0x18));
  if ((*(uint *)(param_1 + 0x3c) & 0xfffffffd) == 1) {
    *(undefined4 *)(param_1 + 0x30) = 2;
  }
  local_48 = *(int *)(*(int *)(param_1 + 0x4c) + 4);
  FUN_41ad6a76();
  local_44 = &QArrayData::shared_null;
  uVar4 = *(uint *)(local_48 + 4);
  if ((1 < QArrayData::shared_null) || ((_toSize & 0x7fffffff) <= uVar4)) {
    if ((int)uVar4 < (int)_sinf) {
      uVar4 = _sinf;
    }
    QString::reallocData((uint)&local_44,(bool)((char)uVar4 + '\x01'));
  }
  if (-1 < *(char *)((int)local_44 + 0xb)) {
    *(byte *)((int)local_44 + 0xb) = *(byte *)((int)local_44 + 0xb) | 0x80;
  }
  local_50 = 0;
  do {
    if (*(int *)(local_48 + 4) <= local_50) {
      if (local_44[1] != 0) {
        QTextCursor::insertText(this,(QString *)&local_44,(QTextCharFormat *)aQStack_40);
      }
      iVar3 = QTextCursor::position(this);
      FUN_41ad6ade((QString *)&local_44);
      FUN_41ad6ade(&local_48);
      QTextFormat::~QTextFormat(aQStack_40);
      return iVar3 != iVar2;
    }
    sVar6 = *(short *)(local_48 + local_50 * 2 + *(int *)(local_48 + 0xc));
    iVar3 = FUN_41b1729a(sVar6);
    if (((iVar3 == 0) || (sVar6 == 0xa0)) || (sVar6 == 0x2029)) {
      *(undefined4 *)(param_1 + 0x30) = 2;
      if (sVar6 != 10) {
        bVar7 = sVar6 == 0x2029;
LAB_41b3ff7e:
        if (!bVar7) {
LAB_41b4003e:
          if (*(int *)(*(int *)(param_1 + 0x28) + 0xc) == *(int *)(*(int *)(param_1 + 0x28) + 8)) {
            uVar4 = local_44[1] + 2;
            if ((1 < *local_44) || ((local_44[2] & 0x7fffffff) < uVar4)) {
              QString::reallocData((uint)&local_44,SUB41(uVar4,0));
            }
            uVar5 = local_44[1];
            uVar4 = local_44[3];
            local_44[1] = uVar5 + 1;
            *(short *)((int)local_44 + uVar5 * 2 + uVar4) = sVar6;
            *(undefined2 *)((int)local_44 + uVar5 * 2 + uVar4 + 2) = 0;
          }
          else {
            if ((local_44[1] != 0) &&
               (QTextCursor::insertText(this,(QString *)&local_44,(QTextCharFormat *)aQStack_40),
               puVar1 = local_44, local_44 != &QArrayData::shared_null)) {
              local_44 = &QArrayData::shared_null;
              local_30[0] = puVar1;
              FUN_41ad6ade((QTextFormat *)local_30);
            }
            FUN_41b34324(aQStack_40,1);
            FUN_41b41f1c(aQStack_40,param_1 + 0x28);
            QString::QString((QString *)local_30,sVar6);
            QTextCursor::insertText(this,(QString *)local_30,(QTextCharFormat *)aQStack_40);
            FUN_41ad6ade((QTextFormat *)local_30);
            local_30[0] = *(uint **)(param_1 + 0x28);
            *(undefined4 **)(param_1 + 0x28) = &QListData::shared_null;
            FUN_41ada9e8((QTextFormat *)local_30);
            QTextFormat::clearProperty((int)aQStack_40);
            QTextFormat::clearProperty((int)aQStack_40);
          }
          goto LAB_41b3ff62;
        }
      }
LAB_41b3fede:
      if ((local_44[1] != 0) &&
         (QTextCursor::insertText(this,(QString *)&local_44,(QTextCharFormat *)aQStack_40),
         puVar1 = local_44, local_44 != &QArrayData::shared_null)) {
        local_44 = &QArrayData::shared_null;
        local_30[0] = puVar1;
        FUN_41ad6ade((QTextFormat *)local_30);
      }
      QTextCursor::blockFormat();
      iVar3 = QTextFormat::hasProperty((int)aQStack_38);
      if (iVar3 != 0) {
        QTextFormat::QTextFormat((QTextFormat *)local_30,aQStack_38);
        QTextFormat::clearProperty((int)local_30);
        QTextCursor::setBlockFormat(this,(QTextBlockFormat *)local_30);
        QTextFormat::~QTextFormat((QTextFormat *)local_30);
      }
      QTextFormat::clearProperty((int)aQStack_38);
      QTextCursor::charFormat();
      FUN_41b3fd88(param_1,aQStack_38,(QTextFormat *)local_30);
      QTextFormat::~QTextFormat((QTextFormat *)local_30);
      QTextFormat::~QTextFormat(aQStack_38);
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      *(undefined4 *)(param_1 + 0x30) = 0;
LAB_41b3feae:
      iVar3 = *(int *)(param_1 + 0x3c);
      if (iVar3 == 1) {
        if (sVar6 == 10) {
          if (*(char *)(param_1 + 0x10) == '\0') goto LAB_41b3fede;
        }
        else {
LAB_41b40038:
          if (sVar6 != 0xd) goto LAB_41b4003e;
        }
      }
      else {
        if (*(char *)(param_1 + 0x10) == '\0') {
          if (iVar3 == 3) {
            bVar7 = sVar6 == 10;
            goto LAB_41b3ff7e;
          }
          *(undefined4 *)(param_1 + 0x30) = 0;
          if (iVar3 == 2) {
            sVar6 = 0xa0;
          }
          else {
            sVar6 = 0x20;
          }
          goto LAB_41b4003e;
        }
        if (sVar6 != 10) goto LAB_41b40038;
      }
    }
    else if (*(int *)(param_1 + 0x30) != 0) goto LAB_41b3feae;
LAB_41b3ff62:
    local_50 = local_50 + 1;
  } while( true );
}
