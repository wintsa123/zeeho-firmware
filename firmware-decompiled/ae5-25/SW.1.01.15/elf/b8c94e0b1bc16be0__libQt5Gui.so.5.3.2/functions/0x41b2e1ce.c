// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b301d2、FUN_41b2ff20、FUN_41b30144、FUN_41b2df1e、QUrl::~QUrl，操作全局量 PTR_FUN_41b2e1ce_1_41bed050，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2e1ce
// 地址：0x41b2e1ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41b2e1ce(QObjectPrivate *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_30;
  int local_2c;
  int *local_28;

  *(undefined ***)param_1 = &PTR_FUN_41b2e1ce_1_41bed050;
  FUN_41b301d2(&local_30,param_1 + 0xa4);
  while (iVar1 = FUN_41b2ff20(&local_30), iVar1 != 0) {
    iVar2 = *local_28;
    iVar3 = 0;
    for (iVar4 = local_2c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)(iVar2 + 4) = 0;
      iVar3 = iVar1;
    }
    if (iVar3 != 0) {
      local_2c = iVar4;
    }
    local_28 = local_28 + 1;
  }
  FUN_41b30144(&local_30);
  local_30 = *(int **)(param_1 + 0xa4);
  *(undefined4 **)(param_1 + 0xa4) = &QListData::shared_null;
  FUN_41b30144(&local_30);
  param_1[0x50] = (QObjectPrivate)0x1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_41b2df1e(param_1,2,0);
  QUrl::~QUrl((QUrl *)(param_1 + 0x114));
  FUN_41ad6ade(param_1 + 0x108);
  FUN_41ad6ade(param_1 + 0x104);
  FUN_41b2cc24(param_1 + 0xd4);
  QTextOption::~QTextOption((QTextOption *)(param_1 + 0xbc));
  FUN_41ad6ade(param_1 + 0xb4);
  FUN_41b2cfee(param_1 + 0xb0);
  FUN_41b2cfee(param_1 + 0xac);
  FUN_41b301bc(param_1 + 0xa8);
  FUN_41b30144(param_1 + 0xa4);
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_41b2ff82(&local_30,param_1 + 0x9c);
    while (local_2c != 0) {
      FUN_41b2fee8(local_2c * 0x3c + *local_30);
      FUN_41b301f8(&local_30);
    }
    free(*(void **)(param_1 + 0x9c));
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_41b30030(&local_30,param_1 + 0x98);
    while (local_2c != 0) {
      FUN_41b30256(&local_30);
    }
    free(*(void **)(param_1 + 0x98));
  }
  QTextFormatCollection::~QTextFormatCollection((QTextFormatCollection *)(param_1 + 0x7c));
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x4c));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x4c),0x18,4);
  }
  FUN_41ad6ade(param_1 + 0x44);
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
