// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573550、FUN_4157aa12、FUN_41571f58、operator_new、FUN_414d5462，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41571d6a
// 地址：0x41571d6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41571d6a(int param_1)

{
  int iVar1;
  QFileInfoPrivate *pQVar2;
  QFileInfoPrivate *pQVar4;
  QFileInfoPrivate *pQVar3;
  undefined4 uVar5;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QFileInfo::operator=((QFileInfo *)(param_1 + 0xc),(QFileInfo *)(param_1 + 0x10));
  FUN_41573550(&local_58);
  local_48 = 0;
  uStack_44 = 0;
  iVar1 = FUN_4157aa12(*(undefined4 *)(param_1 + 8),&local_58,&local_48);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      FUN_41571f58();
    }
  }
  else {
    pQVar2 = operator_new(0x88);
    *(undefined4 *)pQVar2 = 0;
    *(undefined4 *)(pQVar2 + 4) = local_58;
    FUN_414d5462();
    *(undefined4 *)(pQVar2 + 8) = local_54;
    FUN_414d5462();
    *(undefined2 *)(pQVar2 + 0x10) = local_4c;
    *(undefined4 *)(pQVar2 + 0xc) = local_50;
    *(undefined4 *)(pQVar2 + 0x18) = local_48;
    *(undefined4 *)(pQVar2 + 0x1c) = uStack_44;
    *(undefined4 *)(pQVar2 + 0x20) = uStack_40;
    *(undefined4 *)(pQVar2 + 0x24) = uStack_3c;
    *(undefined4 *)(pQVar2 + 0x28) = local_38;
    *(undefined4 *)(pQVar2 + 0x2c) = uStack_34;
    *(undefined4 *)(pQVar2 + 0x30) = uStack_30;
    *(undefined4 *)(pQVar2 + 0x34) = uStack_2c;
    *(undefined4 *)(pQVar2 + 0x38) = local_28;
    *(undefined4 *)(pQVar2 + 0x3c) = uStack_24;
    iVar1 = FUN_41573e04(pQVar2 + 4,pQVar2 + 0x18);
    *(int *)(pQVar2 + 0x40) = iVar1;
    pQVar4 = pQVar2 + 0x44;
    do {
      pQVar3 = pQVar4 + 4;
      *(undefined1 **)pQVar4 = QArrayData::shared_null;
      pQVar4 = pQVar3;
    } while (pQVar3 != pQVar2 + 0x68);
    *(undefined1 **)(pQVar2 + 0x68) = QArrayData::shared_null;
    *(undefined1 **)(pQVar2 + 0x6c) = QArrayData::shared_null;
    *(undefined4 *)(pQVar2 + 0x70) = 0x80000000;
    *(undefined4 *)(pQVar2 + 0x74) = 0;
    *(undefined8 *)(pQVar2 + 0x78) = 0;
    *(undefined1 **)(pQVar2 + 0x80) = QArrayData::shared_null;
    if (iVar1 != 0) {
      *(undefined4 *)(pQVar2 + 0x18) = 0;
      *(undefined4 *)(pQVar2 + 0x1c) = 0;
    }
    QFileInfo::QFileInfo((QFileInfo *)&local_5c,pQVar2);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = local_5c;
    local_5c = uVar5;
    QFileInfo::~QFileInfo((QFileInfo *)&local_5c);
  }
  FUN_4154ead6(&local_58);
  return;
}
