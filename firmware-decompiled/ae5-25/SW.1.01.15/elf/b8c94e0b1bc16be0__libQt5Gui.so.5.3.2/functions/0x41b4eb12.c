// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b4f3bc、QStaticTextItem::setFontEngine、QTextItem::font、QFont::~QFont、QPaintEngineState::transform，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4eb12
// 地址：0x41b4eb12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4eb12(int param_1,float *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  QTransform aQStack_cac [44];
  int local_c80;
  int local_c7c;
  int local_c78;
  int local_c74;
  int local_c70;
  undefined4 local_c6c;
  undefined4 local_c68;
  QColor aQStack_c64 [16];
  byte local_c54;
  undefined4 local_c48;
  int local_c44;
  undefined1 *local_c40;
  undefined1 auStack_c38 [1024];
  undefined4 local_838;
  undefined4 local_834;
  undefined1 *local_830;
  undefined1 auStack_828 [2052];

  FUN_41b4f3bc((QFontEngine *)&local_c80);
  QStaticTextItem::setFontEngine((QFontEngine *)&local_c80);
  QTextItem::font();
  uVar1 = local_834;
  uVar6 = local_838;
  local_838 = local_c6c;
  local_c6c = uVar6;
  local_834 = local_c68;
  local_c68 = uVar1;
  QFont::~QFont((QFont *)&local_838);
  local_c78 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  local_c70 = *(int *)(param_3 + 0x20);
  local_c80 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
  local_c54 = local_c54 & 0xfe | *(byte *)(param_1 + 0x25) & 1;
  local_c7c = local_c80;
  if (*(char *)(param_1 + 0x24) != '\0') {
    QColor::operator=(aQStack_c64,(QColor *)(param_1 + 0x28));
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    QPaintEngineState::transform();
  }
  else {
    QTransform::QTransform(aQStack_cac);
  }
  QTransform::translate(aQStack_cac,*param_2,param_2[1]);
  local_830 = auStack_828;
  local_c44 = 0;
  local_834 = 0;
  local_c48 = 0x100;
  local_838 = 0x100;
  local_c40 = auStack_c38;
  QFontEngine::getGlyphPositions
            (*(QFontEngine **)(param_3 + 0x48),param_3 + 0x30,aQStack_cac,
             *(undefined4 *)(param_3 + 0xc),&local_c48,(QFont *)&local_838);
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar6 = 0;
  local_c74 = local_c44;
  uVar3 = local_c44 + *(int *)(iVar2 + 4);
  uVar5 = *(uint *)(iVar2 + 8) & 0x7fffffff;
  if ((int)uVar5 < (int)uVar3) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar3 < *(int *)(iVar2 + 4))) &&
          ((int)uVar3 < (int)uVar5 >> 1)) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  FUN_41af5430(param_1 + 0x1c,uVar3,uVar5,uVar6);
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
  uVar6 = 0;
  uVar5 = *(uint *)(iVar2 + 8) & 0x7fffffff;
  if ((int)uVar5 < (int)uVar3) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar3 < *(int *)(iVar2 + 4))) &&
          ((int)uVar3 < (int)uVar5 >> 1)) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  FUN_41b4f71c(param_1 + 0x18,uVar3,uVar5,uVar6);
  iVar2 = *(int *)(param_1 + 0x20);
  uVar6 = 0;
  uVar3 = *(int *)(param_3 + 0x20) + *(int *)(iVar2 + 4);
  uVar5 = *(uint *)(iVar2 + 8) & 0x7fffffff;
  if ((int)uVar5 < (int)uVar3) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)uVar3 < *(int *)(iVar2 + 4))) &&
          ((int)uVar3 < (int)uVar5 >> 1)) {
    uVar6 = 8;
    uVar5 = uVar3;
  }
  FUN_41b4f84c(param_1 + 0x20,uVar3,uVar5,uVar6);
  puVar4 = *(uint **)(param_1 + 0x1c);
  if (1 < *puVar4) {
    if ((puVar4[2] & 0x7fffffff) == 0) {
      uVar6 = FUN_41af5396(0,2);
      *(undefined4 *)(param_1 + 0x1c) = uVar6;
    }
    else {
      FUN_41af5430(param_1 + 0x1c,puVar4[1],puVar4[2] & 0x7fffffff,0);
    }
  }
  memcpy((void *)(*(int *)(param_1 + 0x1c) +
                 *(int *)(*(int *)(param_1 + 0x1c) + 0xc) + local_c7c * 4),local_c40,local_c74 << 2)
  ;
  puVar4 = *(uint **)(param_1 + 0x18);
  if (1 < *puVar4) {
    if ((puVar4[2] & 0x7fffffff) == 0) {
      uVar6 = FUN_41b4f710(0,2);
      *(undefined4 *)(param_1 + 0x18) = uVar6;
    }
    else {
      FUN_41b4f71c(param_1 + 0x18,puVar4[1],puVar4[2] & 0x7fffffff,0);
    }
  }
  memcpy((void *)(*(int *)(param_1 + 0x18) +
                 *(int *)(*(int *)(param_1 + 0x18) + 0xc) + local_c80 * 8),local_830,local_c74 << 3)
  ;
  puVar4 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar4) {
    if ((puVar4[2] & 0x7fffffff) == 0) {
      uVar6 = FUN_41b4f840(0,2);
      *(undefined4 *)(param_1 + 0x20) = uVar6;
    }
    else {
      FUN_41b4f84c(param_1 + 0x20,puVar4[1],puVar4[2] & 0x7fffffff,0);
    }
  }
  memcpy((void *)(*(int *)(param_1 + 0x20) +
                 *(int *)(*(int *)(param_1 + 0x20) + 0xc) + local_c78 * 2),
         *(void **)(param_3 + 0x24),local_c70 << 1);
  FUN_41b4f6ac(param_1 + 0x14,(QFontEngine *)&local_c80);
  if (local_830 != auStack_828) {
    free(local_830);
  }
  if (local_c40 != auStack_c38) {
    free(local_c40);
  }
  QStaticTextItem::~QStaticTextItem((QStaticTextItem *)&local_c80);
  return;
}
