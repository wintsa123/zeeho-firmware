// 功能：实现 inverted：处理相关业务逻辑；调用 QTransform::inverted、FUN_41b8ed76、FUN_41ba31c0、adjoint、FUN_41aee078，操作全局量 LAB_41ba3d6e、LAB_41ba3bae，按多分支选择处理路径，读写参数对象字段。
// 名称：inverted
// 地址：0x41ba3b3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::inverted(bool*) const */

bool * QTransform::inverted(bool *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  float *in_r1;
  byte *in_r2;
  uint extraout_r3;
  float extraout_s13;
  float extraout_s14;
  float fVar3;
  float fVar4;
  byte local_79;
  undefined1 auStack_78 [44];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  ushort local_28;

  param_1[4] = false;
  param_1[5] = false;
  param_1[6] = false;
  param_1[7] = false;
  param_1[8] = false;
  param_1[9] = false;
  param_1[10] = false;
  param_1[0xb] = false;
  param_1[0x10] = false;
  param_1[0x11] = false;
  param_1[0x12] = false;
  param_1[0x13] = false;
  param_1[0x14] = false;
  param_1[0x15] = false;
  param_1[0x16] = false;
  param_1[0x17] = false;
  param_1[0x18] = false;
  param_1[0x19] = false;
  param_1[0x1a] = false;
  param_1[0x1b] = false;
  param_1[0x1c] = false;
  param_1[0x1d] = false;
  param_1[0x1e] = false;
  param_1[0x1f] = false;
  param_1[0] = false;
  param_1[1] = false;
  param_1[2] = true;
  param_1[3] = true;
  param_1[0xc] = false;
  param_1[0xd] = false;
  param_1[0xe] = true;
  param_1[0xf] = true;
  param_1[0x20] = false;
  param_1[0x21] = false;
  param_1[0x22] = true;
  param_1[0x23] = true;
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xfc00;
  local_79 = 1;
  uVar1 = FUN_41b8ed76();
  switch(uVar1) {
  case 0:
    break;
  case 1:
    *(float *)(param_1 + 0x10) = -in_r1[4];
    *(float *)(param_1 + 0x14) = -in_r1[5];
    break;
  case 2:
    FUN_41ba31c0(*in_r1);
    uVar2 = FUN_41ba31c0(in_r1[3]);
    uVar2 = (uVar2 | extraout_r3) ^ 1;
    local_79 = (byte)uVar2;
    if ((uVar2 & 0xff) == 0) {
LAB_41ba3d6e:
      if (in_r2 == (byte *)0x0) {
        return param_1;
      }
      goto LAB_41ba3bae;
    }
    fVar4 = in_r1[4];
    *(float *)param_1 = 1.0 / extraout_s13;
    fVar3 = in_r1[5];
    *(float *)(param_1 + 0x10) = -(fVar4 * (1.0 / extraout_s13));
    *(float *)(param_1 + 0xc) = 1.0 / extraout_s14;
    *(float *)(param_1 + 0x14) = -(fVar3 * (1.0 / extraout_s14));
    if (in_r2 != (byte *)0x0) goto LAB_41ba3bae;
    goto LAB_41ba3c14;
  default:
    fVar4 = ((in_r1[8] * in_r1[3] - in_r1[5] * in_r1[7]) * *in_r1 -
            (in_r1[8] * in_r1[1] - in_r1[5] * in_r1[6]) * in_r1[2]) +
            (in_r1[7] * in_r1[1] - in_r1[3] * in_r1[6]) * in_r1[4];
    local_79 = FUN_41ba31c0(fVar4);
    local_79 = local_79 ^ 1;
    if (local_79 == 0) goto LAB_41ba3d6e;
    adjoint();
    FUN_41aee078((QTransform *)&local_4c,auStack_78);
    if ((fVar4 != 0.0) && (fVar4 = 1.0 / fVar4, fVar4 != 1.0)) {
      local_4c = local_4c * fVar4;
      if ((local_28 & 0x3ff) >> 5 < 2) {
        local_28 = local_28 & 0xfc1f | 0x40;
      }
      local_48 = local_48 * fVar4;
      local_34 = local_34 * fVar4;
      local_44 = local_44 * fVar4;
      local_40 = local_40 * fVar4;
      local_30 = local_30 * fVar4;
      local_3c = local_3c * fVar4;
      local_38 = local_38 * fVar4;
      local_2c = local_2c * fVar4;
    }
    operator=((QTransform *)param_1,(QTransform *)&local_4c);
    break;
  case 4:
  case 8:
    QMatrix::inverted((bool *)&local_4c);
    QMatrix::operator=((QMatrix *)param_1,(QMatrix *)&local_4c);
  }
  if (in_r2 != (byte *)0x0) {
LAB_41ba3bae:
    *in_r2 = local_79;
  }
  if (local_79 != 0) {
LAB_41ba3c14:
    param_1[0x24] = (bool)(param_1[0x24] & 0xe0U | *(byte *)(in_r1 + 9) & 0x1f);
    *(ushort *)(param_1 + 0x24) =
         *(ushort *)(param_1 + 0x24) & 0xfc1f | *(ushort *)(in_r1 + 9) & 0x3e0;
  }
  return param_1;
}
