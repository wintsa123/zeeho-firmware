// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bab226、FUN_41baae7c、QPen::operator_cast_to_QVariant、std::swap<QVariant::Private>、QPen::style，操作全局量 LAB_41ba7dc6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ba7d7a
// 地址：0x41ba7d7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7d7a(QPaintEngine *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char *pcVar2;
  Private *pPVar3;
  QPainter *this;
  QTransform *this_00;
  int iVar4;
  undefined4 uVar5;
  QPen *this_01;
  int iVar6;
  uint uVar7;
  float fVar8;
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 != 0) {
    iVar6 = iVar6 + -4;
  }
  this_01 = (QPen *)(iVar6 + 0x20);
  local_28._0_4_ = param_1;
  local_28._4_4_ = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + 4) != 0) {
    pcVar2 = (char *)FUN_41bab226(*(int *)(param_1 + 0x14) + 0x10);
    if (*pcVar2 == '\a') {
      iVar4 = *(int *)(param_1 + 0x14);
      iVar6 = FUN_41bab226(iVar4 + 0x10);
      pPVar3 = (Private *)FUN_41baae7c(iVar4 + 0xc,*(undefined4 *)(iVar6 + 4));
      QPen::operator_cast_to_QVariant((QPen *)&local_28);
      std::swap<QVariant::Private>(pPVar3,(Private *)&local_28);
      goto LAB_41ba7dc6;
    }
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x30) << 0x1f) < 0) {
    iVar4 = QPen::style(this_01);
    if (iVar4 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x2c) = 0;
    }
    else {
      fVar8 = (float)QPen::widthF(this_01);
      if (fVar8 == 0.0) {
        local_28._0_4_ = (QPaintEngine *)0x3f800000;
      }
      else {
        local_28._0_4_ = (QPaintEngine *)QPen::widthF(this_01);
      }
      local_28._4_4_ = (QPaintEngine *)local_28;
      if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x41ba7e72);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(*(int *)(param_1 + 4) + 0x34);
      iVar4 = QPen::isCosmetic(this_01);
      local_28 = CONCAT44(local_28._4_4_,(QPaintEngine *)local_28);
      if ((iVar4 == 0) &&
         ((-1 < (int)((uint)*(byte *)(*(int *)(iVar6 + 0x20) + 0x24) << 0x1e) ||
          (local_28 = CONCAT44(local_28._4_4_,(QPaintEngine *)local_28), (uVar7 & 0x20) == 0)))) {
        this = (QPainter *)QPaintEngine::painter(param_1);
        this_00 = (QTransform *)QPainter::transform(this);
        local_28 = QTransform::map(this_00,(QPointF *)&local_28);
      }
      *(float *)(*(int *)(param_1 + 0x14) + 0x2c) = (float)(QPaintEngine *)local_28 * 0.5;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  QPen::operator_cast_to_QVariant((QPen *)&local_28);
  FUN_41bab23e(uVar5,7,&local_28);
LAB_41ba7dc6:
  QVariant::~QVariant((QVariant *)&local_28);
  return;
}
