// 功能：实现 type：处理相关业务逻辑；调用 QTransform::type、FUN_41ba31c0，操作全局量 LAB_41ba3aa0，按多分支选择处理路径，读写参数对象字段。
// 名称：type
// 地址：0x41ba3a3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::type() const */

uint __thiscall QTransform::type(QTransform *this)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  QTransform QVar5;
  uint uVar6;
  QTransform *extraout_r3;
  QTransform *extraout_r3_00;
  QTransform *extraout_r3_01;
  QTransform *extraout_r3_02;
  QTransform *extraout_r3_03;
  QTransform *pQVar7;
  QTransform *extraout_r3_04;
  QTransform *extraout_r3_05;
  QTransform *extraout_r3_06;
  QTransform *extraout_r3_07;
  QTransform *extraout_r3_08;
  float extraout_s13;
  float extraout_s13_00;
  float fVar8;
  float fVar9;
  float extraout_s14;
  float extraout_s14_00;

  uVar2 = (byte)this[0x24] & 0x1f;
  if ((*(ushort *)(this + 0x24) & 0x3e0) == 0) {
    return uVar2;
  }
  uVar6 = (*(ushort *)(this + 0x24) & 0x3ff) >> 5;
  if (uVar6 < uVar2) {
    return uVar2;
  }
  switch(uVar6) {
  case 0:
    goto switchD_41ba3a5a_caseD_0;
  case 1:
switchD_41ba3a5a_caseD_1:
    iVar3 = FUN_41ba31c0(*(undefined4 *)(this + 0x10));
    this = extraout_r3_07;
    if ((iVar3 == 0) ||
       (iVar3 = FUN_41ba31c0(*(undefined4 *)(extraout_r3_07 + 0x14)), this = extraout_r3_08,
       iVar3 == 0)) {
      QVar5 = this[0x24];
      bVar4 = 1;
      break;
    }
    goto switchD_41ba3a5a_caseD_0;
  case 2:
switchD_41ba3a5a_caseD_2:
    iVar3 = FUN_41ba31c0(*(float *)this - 1.0);
    this = extraout_r3_05;
    if ((iVar3 != 0) &&
       (iVar3 = FUN_41ba31c0(*(float *)(extraout_r3_05 + 0xc) - extraout_s14_00),
       this = extraout_r3_06, iVar3 != 0)) goto switchD_41ba3a5a_caseD_1;
    QVar5 = this[0x24];
    bVar4 = 2;
    break;
  default:
    goto switchD_41ba3a5a_caseD_3;
  case 4:
  case 8:
switchD_41ba3a5a_caseD_4:
    iVar3 = FUN_41ba31c0(*(undefined4 *)(this + 4));
    fVar9 = *(float *)(extraout_r3_02 + 8);
    pQVar7 = extraout_r3_02;
    fVar8 = extraout_s13;
    if ((iVar3 != 0) &&
       (iVar3 = FUN_41ba31c0(fVar9), this = extraout_r3_03, pQVar7 = extraout_r3_03,
       fVar8 = extraout_s13_00, fVar9 = extraout_s14, iVar3 != 0)) goto switchD_41ba3a5a_caseD_2;
    iVar3 = FUN_41ba31c0(fVar9 * *(float *)(pQVar7 + 0xc) + fVar8 * *(float *)pQVar7);
    QVar5 = extraout_r3_04[0x24];
    this = extraout_r3_04;
    if (iVar3 == 0) {
      bVar4 = 8;
    }
    else {
      bVar4 = 4;
    }
    break;
  case 0x10:
    iVar3 = FUN_41ba31c0(*(undefined4 *)(this + 0x18));
    this = extraout_r3;
    if (((iVar3 != 0) &&
        (iVar3 = FUN_41ba31c0(*(undefined4 *)(extraout_r3 + 0x1c)), this = extraout_r3_00,
        iVar3 != 0)) &&
       (iVar3 = FUN_41ba31c0(*(float *)(extraout_r3_00 + 0x20) - 1.0), this = extraout_r3_01,
       iVar3 != 0)) goto switchD_41ba3a5a_caseD_4;
    QVar5 = this[0x24];
    bVar4 = 0x10;
  }
  QVar5 = (QTransform)((byte)QVar5 & 0xe0 | bVar4);
LAB_41ba3aa0:
  this[0x24] = QVar5;
switchD_41ba3a5a_caseD_3:
  uVar1 = *(ushort *)(this + 0x24);
  *(ushort *)(this + 0x24) = uVar1 & 0xfc1f;
  return uVar1 & 0x1f;
switchD_41ba3a5a_caseD_0:
  QVar5 = (QTransform)((byte)this[0x24] & 0xe0);
  goto LAB_41ba3aa0;
}
