// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b7eac、FUN_418b7e5a、QPixmap::isNull、FUN_418b7db4、FUN_418b6b78，操作全局量 LAB_418ab9f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_418ab932
// 地址：0x418ab932
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab932(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QBrush aQStack_30 [4];
  undefined4 local_2c [2];

  iVar3 = param_1 + 0x24;
  FUN_418b7eac(iVar3);
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  FUN_418b7eac(iVar3);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x54) != 0) {
    FUN_418b7eac(iVar3);
    FUN_418b7e5a(*(int *)(param_1 + 0x24) + 0x54);
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      FUN_418b7eac(iVar3);
      iVar3 = *(int *)(param_1 + 0x24);
      FUN_418b7e5a(iVar3 + 0x54);
      iVar3 = *(int *)(iVar3 + 0x54);
      if (*(int *)(iVar3 + 4) == -1) {
        iVar1 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar1 + 4);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar1 + 8);
        uVar2 = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar3 + 0x10) = uVar2;
        return;
      }
      return;
    }
  }
  FUN_418b7eac(iVar3);
  FUN_418b7db4(*(int *)(param_1 + 0x24) + 0x54,0);
  FUN_418b6b78(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    QBrush::QBrush(aQStack_30);
  }
  else {
    FUN_418b6b78(param_1 + 0x18);
    QBrush::QBrush(aQStack_30,(QBrush *)(*(int *)(param_1 + 0x18) + 4));
  }
  FUN_418b7eac(iVar3);
  iVar1 = FUN_418b4b20(*(int *)(param_1 + 0x24) + 0x34);
  if (iVar1 == 0) {
    FUN_418b7eac(iVar3);
    iVar1 = FUN_418b4b20(*(int *)(param_1 + 0x24) + 0x3c);
    if (iVar1 == 0) {
      FUN_418b7eac(iVar3);
      iVar1 = FUN_418b4b20(*(int *)(param_1 + 0x24) + 0x44);
      if (iVar1 == 0) {
        FUN_418b7eac(iVar3);
        iVar1 = FUN_418b4b20(*(int *)(param_1 + 0x24) + 0x4c);
        goto LAB_418ab9f2;
      }
    }
  }
  iVar1 = 1;
LAB_418ab9f2:
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 8;
    FUN_418b7eac(iVar3);
    if ((*(int *)(*(int *)(param_1 + 0x24) + iVar5 * 4 + 4) == 0xc) && (iVar1 != 0)) {
      FUN_418b7eac(iVar3);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5 * 4 + 4) = 1;
    }
    iVar7 = iVar4 * 4;
    FUN_418b7eac(iVar3);
    iVar6 = iVar7 + 0x14;
    iVar5 = *(int *)(*(int *)(param_1 + 0x24) + iVar5 * 4 + 4);
    if (iVar5 == 1) {
      FUN_418b7eac(iVar3);
      iVar5 = *(int *)(param_1 + 0x24);
      QBrush::QBrush((QBrush *)local_2c);
      uVar2 = *(undefined4 *)(iVar5 + iVar6);
      *(undefined4 *)(iVar5 + iVar6) = local_2c[0];
      local_2c[0] = uVar2;
      QBrush::~QBrush((QBrush *)local_2c);
      FUN_418b7eac(iVar3);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar7 + 4) = 0;
    }
    else {
      if ((iVar5 == 0xc) &&
         (FUN_418b7eac(iVar3), *(int *)(*(int *)(param_1 + 0x24) + iVar7 + 4) == 0)) {
        FUN_418b7eac(iVar3);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar7 + 4) = param_2;
      }
      FUN_418b7eac(iVar3);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar6) + 4) == 0) {
        FUN_418b7eac(iVar3);
        QBrush::operator=((QBrush *)(*(int *)(param_1 + 0x24) + iVar6),aQStack_30);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  QBrush::~QBrush(aQStack_30);
  return;
}
