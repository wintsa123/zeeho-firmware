// 功能：实现 mapRect：处理相关业务逻辑；调用 QMatrix4x4::mapRect、FUN_41bb8da4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapRect
// 地址：0x41bb7d3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::mapRect(QRectF const&) const */

float __thiscall QMatrix4x4::mapRect(QMatrix4x4 *this,QRectF *param_1)

{
  float *extraout_r2;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float extraout_s13;
  float fVar9;
  float fVar10;
  float local_6c;
  float local_68;
  float local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  float local_40;
  float local_3c;

  local_40 = *(float *)param_1;
  local_3c = *(float *)(param_1 + 4);
  if (*(int *)(this + 0x40) < 2) {
    local_40 = *(float *)(this + 0x30) + local_40;
  }
  else if (*(int *)(this + 0x40) < 4) {
    local_40 = *(float *)(this + 0x30) + *(float *)this * local_40;
    fVar10 = *(float *)this * *(float *)(param_1 + 8);
    if (fVar10 < 0.0) {
      local_40 = local_40 + fVar10;
    }
  }
  else {
    pfVar1 = &local_40;
    local_48 = FUN_41bb8da4(this,pfVar1);
    fVar5 = (float)((ulonglong)local_48 >> 0x20);
    fVar10 = (float)local_48;
    local_3c = *(float *)(param_1 + 4);
    local_40 = *(float *)param_1 + *(float *)(param_1 + 8);
    local_50 = FUN_41bb8da4(this,pfVar1);
    fVar6 = (float)((ulonglong)local_50 >> 0x20);
    fVar3 = (float)local_50;
    local_40 = *(float *)param_1;
    local_3c = *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc);
    local_58 = FUN_41bb8da4(this,pfVar1);
    fVar7 = (float)((ulonglong)local_58 >> 0x20);
    fVar4 = (float)local_58;
    local_3c = *(float *)(param_1 + 4) + *(float *)(param_1 + 0xc);
    local_40 = *(float *)param_1 + *(float *)(param_1 + 8);
    local_60 = FUN_41bb8da4(this,pfVar1);
    fVar8 = (float)((ulonglong)local_60 >> 0x20);
    local_40 = (float)local_60;
    local_6c = fVar10;
    local_68 = fVar3;
    pfVar2 = &local_6c;
    if (fVar3 <= fVar10) {
      pfVar2 = &local_68;
    }
    local_64 = fVar4;
    if (fVar4 < local_40) {
      pfVar1 = extraout_r2;
      fVar9 = fVar4;
    }
    else {
      fVar9 = extraout_s13;
    }
    if (fVar4 < local_40) {
      pfVar1 = &local_64;
    }
    else {
      fVar9 = local_40;
    }
    if (fVar9 <= *pfVar2) {
      pfVar2 = pfVar1;
    }
    local_6c = fVar5;
    local_68 = fVar6;
    local_40 = fVar8;
    local_64 = fVar7;
    local_40 = *pfVar2;
  }
  return local_40;
}
