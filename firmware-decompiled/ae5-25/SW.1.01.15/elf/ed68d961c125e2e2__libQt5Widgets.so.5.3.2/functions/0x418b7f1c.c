// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、FUN_4186e0b6、QHashData::free_helper、FUN_418a9d70、FUN_418b50ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b7f1c
// 地址：0x418b7f1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b7f1c(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;

  *param_1 = *param_2;
  QBrush::operator=((QBrush *)(param_1 + 1),(QBrush *)(param_2 + 1));
  QFont::operator=((QFont *)(param_1 + 2),(QFont *)(param_2 + 2));
  iVar3 = param_2[5];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  if (iVar3 != param_1[5]) {
    FUN_4186dff2(iVar3 + 8);
    iVar2 = FUN_4186e0b6(param_1[5] + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)param_1[5]);
    }
    bVar1 = *(byte *)(iVar3 + 0x20);
    param_1[5] = iVar3;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_418a9d70(param_1 + 5);
    }
  }
  if (param_2[6] != param_1[6]) {
    if (param_2[6] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[6];
    param_1[6] = param_2[6];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      FUN_418b51a8(pvVar4);
      operator_delete(pvVar4);
    }
  }
  if (param_2[7] != param_1[7]) {
    if (param_2[7] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[7];
    param_1[7] = param_2[7];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      operator_delete(pvVar4);
    }
  }
  if (param_2[8] != param_1[8]) {
    if (param_2[8] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[8];
    param_1[8] = param_2[8];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      FUN_418b7d34(pvVar4);
      operator_delete(pvVar4);
    }
  }
  if (param_2[9] != param_1[9]) {
    if (param_2[9] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[9];
    param_1[9] = param_2[9];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      FUN_418b7e6a(pvVar4);
      operator_delete(pvVar4);
    }
  }
  if (param_2[10] != param_1[10]) {
    if (param_2[10] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[10];
    param_1[10] = param_2[10];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      FUN_418b7e6a(pvVar4);
      operator_delete(pvVar4);
    }
  }
  if (param_2[0xb] != param_1[0xb]) {
    if (param_2[0xb] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[0xb];
    param_1[0xb] = param_2[0xb];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      operator_delete(pvVar4);
    }
  }
  if (param_2[0xc] != param_1[0xc]) {
    if (param_2[0xc] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[0xc];
    param_1[0xc] = param_2[0xc];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      operator_delete(pvVar4);
    }
  }
  if (param_2[0xd] != param_1[0xd]) {
    if (param_2[0xd] != 0) {
      FUN_418b50ec();
    }
    pvVar4 = (void *)param_1[0xd];
    param_1[0xd] = param_2[0xd];
    if ((pvVar4 != (void *)0x0) && (iVar3 = FUN_4186e09c(pvVar4), iVar3 == 0)) {
      QIcon::~QIcon((QIcon *)((int)pvVar4 + 4));
      operator_delete(pvVar4);
    }
  }
  param_1[0xe] = param_2[0xe];
  QPainterPath::operator=((QPainterPath *)(param_1 + 0xf),(QPainterPath *)(param_2 + 0xf));
  return param_1;
}
