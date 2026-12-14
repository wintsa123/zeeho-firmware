// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b4f84、QPixmap::isNull、FUN_418a918c、FUN_418ab340、QPainter::save，操作全局量 LAB_418ab668，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ab448
// 地址：0x418ab448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab448(int param_1,QRectF *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar3;
  QPointF *pQVar4;
  int iVar5;
  uint in_fpscr;
  int iVar6;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int local_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;

  iVar1 = FUN_418b4f84();
  if (iVar1 == 0) {
    return;
  }
  pQVar4 = (QPointF *)(*(int *)(param_1 + 0x20) + 8);
  iVar1 = QPixmap::isNull();
  if (iVar1 != 0) {
    return;
  }
  FUN_418a918c(&local_50,param_1,param_3);
  FUN_418ab340(param_1,param_2,&local_50);
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x28) != *(int *)(*(int *)(param_1 + 0x20) + 0x30)) {
    QPainter::save();
    FUN_418a9372(&local_50,param_1,param_3,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30));
    QPainter::setClipRect(param_2,&local_50,2);
  }
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 1) {
    param_4 = 0;
    param_5 = param_4;
  }
  FUN_418a9372(&local_90,param_1,param_3,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x28));
  iVar1 = *(int *)(param_1 + 0x20);
  QPixmap::size();
  QStyle::alignedRect((QStyle *)&local_80,0,*(undefined4 *)(iVar1 + 0x24),(QRect *)&local_50,
                      &local_90);
  local_50 = local_80 - param_4;
  local_48 = local_78 - param_4;
  local_4c = iStack_7c - param_5;
  local_44 = local_74 - param_5;
  QRect::operator&((QRect *)&local_70,(QRect *)&local_50);
  iVar6 = local_8c;
  iVar1 = local_90;
  iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x20);
  if (iVar5 == 3) {
    iVar5 = local_84 - local_8c;
    iVar1 = QPixmap::height();
    uVar2 = QPixmap::height();
    local_4c = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_50 = VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = VectorSignedToFloat(iVar5 + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = VectorSignedToFloat((local_68 - local_70) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_60 = VectorSignedToFloat((local_70 - local_80) + param_4,(byte)(in_fpscr >> 0x16) & 3);
    __aeabi_idivmod(iStack_7c - local_8c,uVar2);
    local_5c = VectorSignedToFloat((iVar1 - extraout_r1_00) + param_5,(byte)(in_fpscr >> 0x16) & 3);
  }
  else if (iVar5 == 4) {
    iVar1 = QPixmap::width();
    uVar2 = QPixmap::width();
    __aeabi_idivmod(local_80 - local_90,uVar2);
    iVar6 = QPixmap::height();
    uVar2 = QPixmap::height();
    __aeabi_idivmod(iStack_7c - local_8c,uVar2);
    FUN_41876aaa((QRect *)&local_50,&local_90);
    local_60 = VectorSignedToFloat((iVar1 - extraout_r1_01) + param_4,(byte)(in_fpscr >> 0x16) & 3);
    local_5c = VectorSignedToFloat(param_5 + (iVar6 - extraout_r1_02),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    iVar6 = VectorSignedToFloat(iStack_6c,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar5 != 2) {
      local_50 = VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = -0x40800000;
      local_44 = -0x40800000;
      local_60 = VectorSignedToFloat((local_70 - local_80) + param_4,(byte)(in_fpscr >> 0x16) & 3);
      local_5c = VectorSignedToFloat(param_5 + (iStack_6c - iStack_7c),(byte)(in_fpscr >> 0x16) & 3)
      ;
      local_58 = VectorSignedToFloat((local_68 - local_70) + 1,(byte)(in_fpscr >> 0x16) & 3);
      local_54 = VectorSignedToFloat((local_64 - iStack_6c) + 1,(byte)(in_fpscr >> 0x16) & 3);
      local_4c = iVar6;
      QPainter::drawPixmap(param_2,(QPixmap *)&local_50,(QRectF *)pQVar4);
      goto LAB_418ab668;
    }
    iVar3 = local_88 - local_90;
    iVar5 = QPixmap::width();
    uVar2 = QPixmap::width();
    local_50 = VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    local_48 = VectorSignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_44 = VectorSignedToFloat((local_64 - iStack_6c) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_4c = iVar6;
    __aeabi_idivmod(local_80 - local_90,uVar2);
    local_60 = VectorSignedToFloat((iVar5 - extraout_r1) + param_4,(byte)(in_fpscr >> 0x16) & 3);
    local_5c = VectorSignedToFloat(param_5 + (iStack_6c - iStack_7c),(byte)(in_fpscr >> 0x16) & 3);
  }
  QPainter::drawTiledPixmap(param_2,(QPixmap *)&local_50,pQVar4);
LAB_418ab668:
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x28) != *(int *)(*(int *)(param_1 + 0x20) + 0x30)) {
    QPainter::restore();
  }
  FUN_418a939e(param_1,param_2);
  return;
}
