// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QStaticTextItem::~QStaticTextItem、operator_delete__、QPaintDevice::QPaintDevice、operator_new、QPaintEngine::QPaintEngine，操作全局量 PTR_FUN_41b4eade_1_41bf23b0、PTR_FUN_41b4ea94_1_41bf2350，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b4f0ec
// 地址：0x41b4f0ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4f0ec(int param_1)

{
  byte bVar1;
  QPaintEngine *pQVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *__dest;
  undefined2 *__dest_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  QStaticTextItem *this;
  uint uVar12;
  int iVar13;
  int local_4c;
  int local_48;
  int local_44;
  int local_40 [2];
  undefined **local_38 [3];
  QPaintEngine *local_2c;

  iVar9 = *(int *)(param_1 + 0x50);
  if (iVar9 != 0) {
    this = (QStaticTextItem *)(*(int *)(iVar9 + -4) * 0x38 + iVar9);
    while (*(QStaticTextItem **)(param_1 + 0x50) != this) {
      this = this + -0x38;
      QStaticTextItem::~QStaticTextItem(this);
    }
    operator_delete__(this + -8);
  }
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x58));
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x5c));
  }
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  bVar1 = *(byte *)(param_1 + 0x78);
  QPaintDevice::QPaintDevice((QPaintDevice *)local_38);
  local_38[0] = &PTR_FUN_41b4eade_1_41bf23b0;
  pQVar2 = operator_new(0x38);
  QPaintEngine::QPaintEngine(pQVar2,0);
  *(undefined ***)pQVar2 = &PTR_FUN_41b4ea94_1_41bf2350;
  pQVar2[0x24] = (QPaintEngine)0x0;
  *(undefined4 **)(pQVar2 + 0x14) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar2 + 0x18) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar2 + 0x1c) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar2 + 0x20) = &QArrayData::shared_null;
  pQVar2[0x25] = SUB41((bVar1 & 3) >> 1,0);
  pQVar2[0x26] = SUB41((bVar1 & 0x1f) >> 4,0);
  QColor::QColor((QColor *)(pQVar2 + 0x28),2);
  local_2c = pQVar2;
  QPainter::QPainter((QPainter *)&local_44,(QPaintDevice *)local_38);
  QPainter::setFont((QFont *)&local_44);
  QPainter::setTransform((QTransform *)&local_44,(bool)((char)param_1 + '$'));
  local_40[0] = 0;
  local_40[1] = 0;
  FUN_41b4eda6(param_1,local_40,(QPainter *)&local_44);
  QPainter::~QPainter((QPainter *)&local_44);
  FUN_41b4f48e(&local_4c,local_2c + 0x14);
  FUN_41b4f7dc(&local_48,local_2c + 0x18);
  FUN_41af53a2((QPainter *)&local_44,local_2c + 0x1c);
  FUN_41b4f940(local_40,local_2c + 0x20);
  uVar12 = *(uint *)(local_4c + 4);
  *(uint *)(param_1 + 0x54) = uVar12;
  if (uVar12 < 0x2492493) {
    uVar3 = uVar12 * 0x38 + 8;
  }
  else {
    uVar3 = 0xffffffff;
  }
  puVar4 = operator_new__(uVar3);
  *puVar4 = 0x38;
  puVar4[1] = uVar12;
  puVar10 = puVar4 + 2;
  while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
    FUN_41b4f3bc(puVar10);
    puVar10 = puVar10 + 0xe;
  }
  *(undefined4 **)(param_1 + 0x50) = puVar4 + 2;
  if (*(uint *)(local_44 + 4) < 0x1fffffff) {
    uVar12 = *(uint *)(local_44 + 4) << 2;
  }
  else {
    uVar12 = 0xffffffff;
  }
  __dest = operator_new__(uVar12);
  iVar6 = *(int *)(local_44 + 4);
  iVar9 = *(int *)(local_44 + 0xc);
  *(void **)(param_1 + 0x58) = __dest;
  memcpy(__dest,(void *)(iVar9 + local_44),iVar6 << 2);
  uVar12 = *(uint *)(local_48 + 4);
  if (uVar12 < 0x10000000) {
    uVar3 = uVar12 << 3;
  }
  else {
    uVar3 = 0xffffffff;
  }
  puVar4 = operator_new__(uVar3);
  puVar10 = puVar4;
  while( true ) {
    uVar12 = uVar12 - 1;
    if ((int)uVar12 < 0) break;
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10 = puVar10 + 2;
  }
  *(undefined4 **)(param_1 + 0x5c) = puVar4;
  memcpy(puVar4,(void *)(*(int *)(local_48 + 0xc) + local_48),*(int *)(local_48 + 4) << 3);
  uVar12 = *(uint *)(local_40[0] + 4);
  if (uVar12 < 0x3ffffffd) {
    uVar3 = uVar12 << 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  __dest_00 = operator_new__(uVar3);
  puVar11 = __dest_00;
  while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(undefined2 **)(param_1 + 0x60) = __dest_00;
  memcpy(__dest_00,(void *)(*(int *)(local_40[0] + 0xc) + local_40[0]),
         *(int *)(local_40[0] + 4) << 1);
  for (iVar9 = 0; iVar9 < *(int *)(param_1 + 0x54); iVar9 = iVar9 + 1) {
    iVar13 = iVar9 * 0x38;
    FUN_41b4f3ec(*(int *)(param_1 + 0x50) + iVar13,local_4c + *(int *)(local_4c + 0xc) + iVar13);
    iVar6 = *(int *)(param_1 + 0x50);
    iVar5 = iVar6 + iVar13;
    iVar7 = *(int *)(iVar6 + iVar13);
    *(int *)(iVar5 + 4) = *(int *)(param_1 + 0x58) + *(int *)(iVar5 + 4) * 4;
    iVar8 = *(int *)(iVar5 + 8);
    *(int *)(iVar6 + iVar13) = *(int *)(param_1 + 0x5c) + iVar7 * 8;
    *(int *)(iVar5 + 8) = *(int *)(param_1 + 0x60) + iVar8 * 2;
  }
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
  FUN_41b4f530(local_40);
  FUN_41af537c((QPainter *)&local_44);
  FUN_41b4f516(&local_48);
  FUN_41b4f57e(&local_4c);
  FUN_41b4eade((QPaintDevice *)local_38);
  return;
}
