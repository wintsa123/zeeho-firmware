// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419802fc、FUN_4197f80a、QGraphicsWidget::size、QGraphicsSceneHoverEvent::pos、QRectF::contains，操作全局量 LAB_4198056c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41980376
// 地址：0x41980376
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41980376(int param_1,QGraphicsSceneHoverEvent *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  QGraphicsWidget *this;
  code *pcVar6;
  int iVar7;
  undefined4 extraout_s0;
  float fVar8;
  float extraout_s0_00;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined8 uVar9;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined8 local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;

  this = *(QGraphicsWidget **)(param_1 + 0xb4);
  if (this != (QGraphicsWidget *)0x0) {
    this = this + -8;
  }
  iVar2 = FUN_419802fc(param_1);
  if (iVar2 == 0) {
    return;
  }
  FUN_4197f80a(param_1);
  local_68 = QGraphicsWidget::size(this);
  local_70 = 0;
  local_6c = 0;
  local_80 = QGraphicsSceneHoverEvent::pos(param_2);
  iVar2 = QRectF::contains((QPointF *)&local_70);
  iVar7 = *(int *)(param_1 + 0xec);
  bVar1 = *(byte *)(iVar7 + 0xc);
  if (iVar2 != 0) {
    if (((int)((uint)bVar1 << 0x1f) < 0) || (*(int *)(iVar7 + 4) != 0)) {
      FUN_4198030e(param_1,param_2);
      return;
    }
    return;
  }
  local_b0 = *(int *)(iVar7 + 0x20);
  local_ac = *(int *)(iVar7 + 0x24);
  local_a8 = *(int *)(iVar7 + 0x28);
  local_a4 = *(int *)(iVar7 + 0x2c);
  *(undefined4 *)(iVar7 + 0x20) = 0;
  *(undefined4 *)(iVar7 + 0x24) = 0;
  *(undefined4 *)(iVar7 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x2c) = 0xffffffff;
  *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfe;
  local_b8 = QGraphicsSceneHoverEvent::pos(param_2);
  QStyleOptionTitleBar::QStyleOptionTitleBar((QStyleOptionTitleBar *)&local_70);
  pfVar5 = *(float **)(param_1 + 0xf4);
  if (pfVar5 != (float *)0x0) {
    local_b8 = CONCAT44(local_b8._4_4_ + pfVar5[1],(float)local_b8 + *pfVar5);
  }
  FUN_4197f904(param_1,(QPointF *)&local_70);
  QGraphicsWidget::windowFrameRect(this);
  local_80._0_4_ = (float)extraout_s0;
  local_80._4_4_ = (float)extraout_s1;
  local_78 = extraout_s2;
  local_74 = extraout_s3;
  FUN_418910dc(&local_c8,(QCursor *)&local_80);
  local_58 = iStack_c0 - local_c8;
  local_54 = iStack_bc - iStack_c4;
  local_60 = 0;
  local_5c = 0;
  fVar8 = (float)FUN_4197f7a4(param_1,(QPointF *)&local_70);
  local_54 = (int)fVar8 + local_5c + -1;
  pcVar6 = *(code **)(*(int *)this + 0x68);
  local_80 = QGraphicsSceneHoverEvent::pos(param_2);
  uVar3 = (*pcVar6)(this,(QCursor *)&local_80);
  switch(uVar3) {
  case 1:
  case 5:
    uVar3 = 6;
    break;
  case 2:
  case 6:
    uVar3 = 8;
    break;
  case 3:
  case 7:
    uVar3 = 5;
    break;
  case 4:
  case 8:
    uVar3 = 7;
    break;
  case 9:
    piVar4 = (int *)QGraphicsWidget::style();
    iVar2 = *(int *)(param_1 + 0xec);
    (**(code **)(*piVar4 + 0x6c))(&local_c8,piVar4,5,(QPointF *)&local_70,8,0);
    *(int *)(iVar2 + 0x20) = local_c8;
    *(int *)(iVar2 + 0x24) = iStack_c4;
    *(int *)(iVar2 + 0x28) = iStack_c0;
    *(int *)(iVar2 + 0x2c) = iStack_bc;
    iVar2 = *(int *)(param_1 + 0xec);
    FUN_4187399e((QCursor *)&local_80,&local_b8);
    iVar2 = QRect::contains((QPoint *)(iVar2 + 0x20),SUB41((QCursor *)&local_80,0));
    if (iVar2 != 0) {
      *(byte *)(*(int *)(param_1 + 0xec) + 0xc) = *(byte *)(*(int *)(param_1 + 0xec) + 0xc) | 1;
    }
    uVar3 = 0;
    param_2[10] = (QGraphicsSceneHoverEvent)((byte)param_2[10] & 0xfb);
    break;
  default:
    param_2[10] = (QGraphicsSceneHoverEvent)((byte)param_2[10] & 0xfb);
    goto LAB_4198056c;
  }
  QCursor::QCursor((QCursor *)&local_80,uVar3);
  QGraphicsItem::setCursor((QGraphicsItem *)(this + 8),(QCursor *)&local_80);
  QCursor::~QCursor((QCursor *)&local_80);
LAB_4198056c:
  piVar4 = (int *)QGraphicsWidget::style();
  pcVar6 = *(code **)(*piVar4 + 0x68);
  FUN_4187399e((QCursor *)&local_80,&local_b8);
  iVar7 = *(int *)(param_1 + 0xec);
  uVar3 = (*pcVar6)(piVar4,5,(QPointF *)&local_70,(QCursor *)&local_80,0);
  iVar2 = *(int *)(param_1 + 0xec);
  *(undefined4 *)(iVar7 + 4) = uVar3;
  if (*(int *)(iVar2 + 4) != 8) {
    *(undefined4 *)(iVar2 + 4) = 0x100;
  }
  if ((*(byte *)(iVar2 + 0xc) & 1) != (bVar1 & 1)) {
    if ((local_a8 != local_b0 + -1) || (local_a4 != local_ac + -1)) {
      FUN_41876aaa(&local_a0,&local_b0);
      QGraphicsWidget::windowFrameRect(this);
      local_78 = local_98;
      local_74 = local_94;
      local_80._4_4_ = extraout_s1_00 + local_9c;
      local_80._0_4_ = extraout_s0_00 + local_a0;
      local_90 = extraout_s0_00;
      local_8c = extraout_s1_00;
      local_88 = extraout_s2_00;
      local_84 = extraout_s3_00;
      QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_80);
    }
    iVar2 = *(int *)(param_1 + 0xec);
    if ((*(int *)(iVar2 + 0x28) != *(int *)(iVar2 + 0x20) + -1) ||
       (*(int *)(iVar2 + 0x2c) != *(int *)(iVar2 + 0x24) + -1)) {
      FUN_41876aaa(&local_a0,iVar2 + 0x20);
      uVar9 = QGraphicsWidget::windowFrameRect(this);
      local_78 = local_98;
      local_74 = local_94;
      local_80._4_4_ = (float)((ulonglong)uVar9 >> 0x20) + local_9c;
      local_80._0_4_ = (float)uVar9 + local_a0;
      QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_80);
    }
  }
  FUN_4197f288((QPointF *)&local_70);
  return;
}
