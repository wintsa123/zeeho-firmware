// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::beginEditBlock、QTextCursor::endEditBlock、FUN_41b34418、FUN_41b4013c、QTextFormat::QTextFormat，操作全局量 LAB_41b4158a、LAB_41b4151e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b413f0
// 地址：0x41b413f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b413f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QTextCursor *this;
  QTextFormat aQStack_40 [8];
  QTextFormat aQStack_38 [8];
  int local_30 [4];

  this = (QTextCursor *)(param_1 + 0xe);
  QTextCursor::beginEditBlock(this);
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0x11) = 1;
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  param_1[0x12] = 0;
  do {
    iVar4 = param_1[0x12];
    if (*(int *)(*param_1 + 4) <= iVar4) {
      QTextCursor::endEditBlock(this);
      return;
    }
    iVar1 = FUN_41b34418(param_1,iVar4);
    param_1[0x13] = iVar1;
    if ((char)param_1[4] == '\0') {
      iVar3 = *(int *)(iVar1 + 0x78);
    }
    else {
      iVar3 = 3;
    }
    param_1[0xf] = iVar3;
    if ((0 < iVar4) && (*(int *)(iVar1 + 0xc) != iVar4 + -1)) {
      iVar4 = FUN_41b4013c(param_1);
      *(char *)((int)param_1 + 0x46) = (char)iVar4;
      if (iVar4 != 0) {
        iVar4 = param_1[0x13];
        if (((*(ushort *)(iVar4 + 0x28) & 0x380) == 0) || (*(int *)(iVar4 + 0x14) == -1)) {
          if ((char)param_1[0x11] != '\0') {
            QTextFormat::QTextFormat(aQStack_40,(QTextFormat *)(iVar4 + 0x20));
            FUN_41b41f88(aQStack_40,param_1[9]);
            QTextCursor::blockFormat();
            iVar4 = QTextFormat::hasProperty((int)aQStack_38);
            if (iVar4 != 0) {
              iVar4 = QTextFormat::intProperty(aQStack_38,0x7000);
              if (iVar4 == 0x10) {
                iVar4 = 1;
              }
              QVariant::QVariant((QVariant *)local_30,iVar4);
              QTextFormat::setProperty((int)aQStack_40,(QVariant *)0x7000);
              QVariant::~QVariant((QVariant *)local_30);
            }
            QTextCursor::setBlockFormat(this,(QTextBlockFormat *)aQStack_40);
            QTextFormat::~QTextFormat(aQStack_38);
            QTextFormat::~QTextFormat(aQStack_40);
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x11) = 0;
        }
      }
    }
    iVar4 = param_1[0x13];
    if ((*(ushort *)(iVar4 + 0x28) & 0x380) == 0x180) {
      if (*(int *)(iVar4 + 0x14) == 0x37) {
        QTextDocument::setMetaInformation((QTextDocument *)param_1[0xd],0,iVar4 + 4);
      }
    }
    else {
      iVar4 = FUN_41b41072(param_1);
      if (iVar4 != 0) {
        if ((*(char *)((int)param_1 + 0x46) == '\0') || ((char)param_1[0x11] != '\0')) {
LAB_41b4158a:
          if ((*(ushort *)(param_1[0x13] + 0x28) & 0x380) == 0) {
LAB_41b4151e:
            iVar4 = FUN_41b40304(param_1);
            if (iVar4 != 0) {
              if (iVar4 != 2) goto LAB_41b41596;
              param_1[0x12] = param_1[0x12] + *(int *)(*(int *)(param_1[0x13] + 0x10) + 4);
            }
            goto LAB_41b41480;
          }
        }
        else {
          if ((*(ushort *)(param_1[0x13] + 0x28) & 0x380) == 0) goto LAB_41b4151e;
          if (*(int *)(*(int *)(param_1[0x13] + 4) + 4) != 0) {
            iVar4 = FUN_41b31618();
            if ((iVar4 == 0) && ((*(ushort *)(param_1[0x13] + 0x28) & 0x380) == 0x80)) {
              QTextFormat::QTextFormat(aQStack_38,(QTextFormat *)(param_1[0x13] + 0x20));
              FUN_41b41f88(aQStack_38,param_1[9]);
              QTextFormat::QTextFormat
                        ((QTextFormat *)local_30,(QTextFormat *)(param_1[0x13] + 0x18));
              FUN_41b3fd88(param_1,aQStack_38,(QTextFormat *)local_30);
              QTextFormat::~QTextFormat((QTextFormat *)local_30);
              *(undefined1 *)(param_1 + 0x11) = 1;
              QTextFormat::~QTextFormat(aQStack_38);
            }
            goto LAB_41b4158a;
          }
        }
LAB_41b41596:
        iVar4 = QTextFormat::boolProperty((QTextFormat *)(param_1[0x13] + 0x18),0x2030);
        if (iVar4 != 0) {
          QTextCharFormat::anchorName();
          iVar4 = *(int *)(local_30[0] + 4);
          FUN_41ad6ade(local_30);
          if (iVar4 != 0) {
            QTextCharFormat::anchorName();
            iVar4 = local_30[0];
            if (*(uint *)param_1[10] < 2) {
              FUN_41ad6a76(local_30[0]);
              piVar2 = (int *)QListData::append();
              *piVar2 = iVar4;
            }
            else {
              piVar2 = (int *)FUN_41ad6c60(param_1 + 10,0x7fffffff,1);
              *piVar2 = local_30[0];
              FUN_41ad6a76(local_30[0]);
            }
            FUN_41ad6ade(local_30);
          }
        }
        iVar4 = FUN_41b3fde8(param_1);
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 0x11) = 0;
        }
      }
    }
LAB_41b41480:
    param_1[0x12] = param_1[0x12] + 1;
  } while( true );
}
