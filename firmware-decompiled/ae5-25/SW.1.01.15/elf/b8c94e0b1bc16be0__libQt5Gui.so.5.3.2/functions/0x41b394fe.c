// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextTableCell::format、QTextFormat::QTextFormat、QTextFormat::~QTextFormat、FUN_41b3c4bc、QTextTableCell::row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b394fe
// 地址：0x41b394fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b394fe(undefined4 *param_1,int param_2,QTextTable *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9,
            char param_10)

{
  int iVar1;
  int iVar2;
  QTextDocument *this;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_48 [4];
  QTextFormat aQStack_44 [8];
  undefined8 local_3c [3];

  param_1[7] = 0x1fffffc0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[9] = &QListData::shared_null;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *param_1 = param_3;
  QTextTableCell::format();
  QTextFormat::QTextFormat(aQStack_44,(QTextFormat *)local_3c);
  QTextFormat::~QTextFormat((QTextFormat *)local_3c);
  iVar1 = FUN_41b3c4bc(param_8,aQStack_44,0x4812);
  if (param_10 != '\0') {
    iVar2 = QTextTableCell::row();
    param_1[3] = param_9 + *(int *)(*(int *)(param_8 + 0x74) + iVar2 * 4 +
                                   *(int *)(*(int *)(param_8 + 0x74) + 0xc)) + iVar1;
  }
  param_1[1] = 0;
  this = *(QTextDocument **)(param_2 + 0x48);
  param_1[2] = param_5;
  local_3c[0] = QTextDocument::pageSize(this);
  iVar2 = VectorFloatToSignedFixed((int)((ulonglong)local_3c[0] >> 0x20),0x20,6);
  param_1[10] = iVar2;
  if ((iVar2 < 0) || (param_10 == '\0')) {
    param_1[10] = 0x1fffffc0;
  }
  iVar2 = FUN_41b3c482(param_1);
  param_1[0xc] = iVar1 + *(int *)(param_8 + 0x38) + *(int *)(param_8 + 0x54) +
                         *(int *)(param_8 + 0x24);
  iVar1 = *(int *)(param_8 + 0x54);
  iVar7 = *(int *)(param_8 + 0x3c);
  iVar3 = *(int *)(param_8 + 0x24);
  iVar4 = FUN_41b3c4bc(param_8,aQStack_44,0x4813);
  *(undefined1 *)(param_1 + 8) = 1;
  iVar4 = iVar7 + iVar1 + iVar3 + iVar4;
  iVar1 = param_1[10];
  param_1[0xd] = iVar4;
  iVar2 = iVar2 * iVar1 + iVar1;
  param_1[0xb] = iVar2 - iVar4;
  iVar1 = ((iVar2 - iVar1) + param_1[0xc]) - param_1[3];
  if ((int)param_1[4] < iVar1) {
    param_1[4] = iVar1;
  }
  iVar1 = QTextTableCell::row();
  iVar2 = QTextTableCell::column();
  iVar3 = QTextTable::rows(param_3);
  local_3c[0]._0_4_ = iVar3 * iVar2 + iVar1;
  FUN_41b3c8a4(auStack_48,param_8 + 0x80,(QTextFormat *)local_3c);
  for (iVar1 = 0; iVar2 = FUN_41b3c5b4(auStack_48), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    puVar5 = (undefined4 *)FUN_41b3c5be(auStack_48,iVar1);
    iVar2 = FUN_41b367b0(*puVar5);
    *(undefined1 *)(iVar2 + 0x4c) = 1;
  }
  QTextTableCell::begin();
  iVar2 = 0;
  FUN_41b389fe(param_2,(QTextFormat *)local_3c,param_1,param_6,param_7,param_5);
  iVar1 = 0;
  while (iVar3 = FUN_41b3c5b4(auStack_48), iVar2 < iVar3) {
    puVar5 = (undefined4 *)FUN_41b3c5be(auStack_48,iVar2);
    uVar6 = *puVar5;
    iVar3 = FUN_41b367b0(uVar6);
    FUN_41b2c6bc((QTextFormat *)local_3c,uVar6);
    iVar4 = FUN_41b3c3d4((QTextFormat *)local_3c);
    QTextFormat::~QTextFormat((QTextFormat *)local_3c);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x10);
      if ((int)param_1[4] < iVar4) {
        param_1[4] = iVar4;
      }
    }
    iVar2 = iVar2 + 1;
    if (iVar1 < *(int *)(iVar3 + 0x40)) {
      iVar1 = *(int *)(iVar3 + 0x40);
    }
  }
  if ((int)param_1[7] < iVar1) {
    param_1[7] = iVar1;
  }
  iVar1 = FUN_41b367b0(param_3);
  local_3c[0]._0_4_ = *(undefined4 *)(iVar1 + 0x50);
  *(undefined4 **)(iVar1 + 0x50) = &QListData::shared_null;
  FUN_41b3c6d6((QTextFormat *)local_3c);
  FUN_41b2735a(auStack_48);
  QTextFormat::~QTextFormat(aQStack_44);
  return param_1;
}
