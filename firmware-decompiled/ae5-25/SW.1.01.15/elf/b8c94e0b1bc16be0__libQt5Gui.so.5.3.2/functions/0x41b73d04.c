// 功能：实现 inverted：处理相关业务逻辑；调用 QMatrix::inverted，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inverted
// 地址：0x41b73d04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::inverted(bool*) const */

void QMatrix::inverted(bool *param_1)

{
  float *in_r1;
  undefined1 *in_r2;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  fVar3 = in_r1[1];
  fVar1 = in_r1[2];
  fVar2 = *in_r1;
  fVar7 = in_r1[3];
  fVar4 = fVar2 * fVar7 - fVar3 * fVar1;
  if (fVar4 == 0.0) {
    if (in_r2 != (undefined1 *)0x0) {
      *in_r2 = 0;
    }
    param_1[0] = false;
    param_1[1] = false;
    param_1[2] = true;
    param_1[3] = true;
    param_1[4] = false;
    param_1[5] = false;
    param_1[6] = false;
    param_1[7] = false;
    param_1[8] = false;
    param_1[9] = false;
    param_1[10] = false;
    param_1[0xb] = false;
    param_1[0xc] = false;
    param_1[0xd] = false;
    param_1[0xe] = true;
    param_1[0xf] = true;
    param_1[0x10] = false;
    param_1[0x11] = false;
    param_1[0x12] = false;
    param_1[0x13] = false;
    param_1[0x14] = false;
    param_1[0x15] = false;
    param_1[0x16] = false;
    param_1[0x17] = false;
    return;
  }
  if (in_r2 != (undefined1 *)0x0) {
    *in_r2 = 1;
  }
  fVar4 = 1.0 / fVar4;
  fVar5 = in_r1[4];
  fVar6 = in_r1[5];
  *(float *)param_1 = fVar4 * fVar7;
  *(float *)(param_1 + 4) = -(fVar3 * fVar4);
  *(float *)(param_1 + 8) = -(fVar1 * fVar4);
  *(float *)(param_1 + 0x10) = (fVar6 * fVar1 - fVar5 * fVar7) * fVar4;
  *(float *)(param_1 + 0x14) = (fVar5 * fVar3 - fVar6 * fVar2) * fVar4;
  *(float *)(param_1 + 0xc) = fVar4 * fVar2;
  return;
}
