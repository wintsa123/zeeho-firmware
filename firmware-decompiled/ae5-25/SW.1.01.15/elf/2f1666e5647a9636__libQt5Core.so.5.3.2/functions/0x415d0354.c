// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41513160、FUN_414dabe4、FUN_414f8bc8、QStandardPaths::locateAll、FUN_414d7bdc，使用字符串 "mime/types"，并访问全局量 LAB_41513140_1，根据条件分支处理。
// 名称：FUN_415d0354
// 地址：0x415d0354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d0354(int param_1)

{
  QString *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  QStandardPaths aQStack_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  QFile aQStack_40 [8];
  undefined4 local_38;
  int local_34;
  QString *local_30;

  if (*(char *)(param_1 + 0x18) == '\0') {
    *(undefined1 *)(param_1 + 0x18) = 1;
    local_38 = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 **)(param_1 + 0x14) = QHashData::shared_null;
    FUN_41513160(&local_38);
    FUN_414dabe4(&local_38,"mime/types");
    FUN_414f8bc8(aQStack_40,local_38,local_34);
    QStandardPaths::locateAll(aQStack_50,0xb,aQStack_40,0);
    FUN_414d7bdc(aQStack_40);
    FUN_414e7a20(&local_38,aQStack_50);
    while (iVar2 = FUN_414e78b8(&local_38), pQVar1 = local_30, iVar2 != 0) {
      for (; local_34 != 0; local_34 = local_34 + -1) {
        QFile::QFile(aQStack_40,pQVar1);
        iVar2 = QFile::open(aQStack_40,1);
        if (iVar2 != 0) {
          while (iVar2 = QFileDevice::atEnd((QFileDevice *)aQStack_40), iVar2 == 0) {
            QIODevice::readLine(CONCAT44(aQStack_40,(QByteArray *)&local_4c));
            QByteArray::chop((QByteArray *)&local_4c,1);
            FUN_414dabfa(&local_48,*(int *)(local_4c + 0xc) + local_4c,*(undefined4 *)(local_4c + 4)
                        );
            if (1 < *(uint *)(*(QHashData **)(param_1 + 0x14) + 8)) {
              uVar3 = QHashData::detach_helper
                                (*(QHashData **)(param_1 + 0x14),
                                 (_func_void_Node_ptr_void_ptr *)&LAB_41513140_1,
                                 (_func_void_Node_ptr *)&LAB_41513150_1,0xc,4);
              iVar2 = FUN_414d5546(*(int *)(param_1 + 0x14) + 8);
              if (iVar2 == 0) {
                QHashData::free_helper
                          (*(QHashData **)(param_1 + 0x14),(_func_void_Node_ptr *)&LAB_41513150_1);
              }
              *(undefined4 *)(param_1 + 0x14) = uVar3;
            }
            piVar4 = (int *)FUN_415131c8(param_1 + 0x14,&local_48,&local_44);
            if ((QHashData *)*piVar4 == *(QHashData **)(param_1 + 0x14)) {
              iVar2 = QHashData::willGrow((QHashData *)*piVar4);
              if (iVar2 != 0) {
                piVar4 = (int *)FUN_415131c8(param_1 + 0x14,&local_48,&local_44);
              }
              iVar2 = local_44;
              piVar5 = (int *)QHashData::allocateNode(*(QHashData **)(param_1 + 0x14),4);
              *piVar5 = *piVar4;
              piVar5[1] = iVar2;
              piVar5[2] = local_48;
              FUN_414d5462();
              iVar2 = *(int *)(param_1 + 0x14);
              *piVar4 = (int)piVar5;
              *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
            }
            FUN_414d7bdc(&local_48);
            FUN_414d7bbc((QByteArray *)&local_4c);
          }
        }
        QFile::~QFile(aQStack_40);
      }
      local_30 = local_30 + 4;
    }
    FUN_414dac86(&local_38);
    FUN_414dac86(aQStack_50);
  }
  return;
}
