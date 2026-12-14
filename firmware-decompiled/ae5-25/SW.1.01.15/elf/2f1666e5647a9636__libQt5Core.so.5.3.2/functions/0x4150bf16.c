// 功能：实现 scaled：处理相关业务逻辑；调用 block、QSizeF::scaled、ABS、NAN，根据条件分支处理，返回处理结果。
// 名称：scaled
// 地址：0x4150bf16
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4150bf6a) */
/* QSizeF::scaled(QSizeF const&, Qt::AspectRatioMode) const */

undefined8 __thiscall QSizeF::scaled(QSizeF *this,float *param_1,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_8;
  float local_4;

  if (((param_3 == 0) || (fVar2 = *(float *)this, ABS(fVar2) == 0.0)) ||
     (fVar3 = *(float *)(this + 4), ABS(fVar3) == 0.0)) {
    local_4 = param_1[1];
    local_8 = *param_1;
  }
  else {
    local_4 = param_1[1];
    fVar1 = (fVar2 * local_4) / fVar3;
    local_8 = *param_1;
    if (param_3 != 1 && (NAN(fVar1) || NAN(local_8))) {
      local_4 = (fVar3 * local_8) / fVar2;
    }
    else {
      local_8 = fVar1;
    }
  }
  return CONCAT44(local_4,local_8);
}
