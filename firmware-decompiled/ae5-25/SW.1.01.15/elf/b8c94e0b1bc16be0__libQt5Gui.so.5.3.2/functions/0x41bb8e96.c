// 功能：功能未能确认；可见对 sqrtf 的调用。
// 名称：normalized
// 地址：0x41bb8e96
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::normalized() const */

float __thiscall QQuaternion::normalized(QQuaternion *this)

{
  float __x;
  float fVar1;
  float local_18;

  __x = *(float *)(this + 8) * *(float *)(this + 8) + *(float *)(this + 4) * *(float *)(this + 4) +
        *(float *)(this + 0xc) * *(float *)(this + 0xc) + *(float *)this * *(float *)this;
  fVar1 = __x - 1.0;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (1e-12 < fVar1) {
    fVar1 = __x;
    if (__x < 0.0) {
      fVar1 = -__x;
    }
    if (fVar1 <= 1e-12) {
      local_18 = 0.0;
    }
    else {
      local_18 = sqrtf(__x);
      local_18 = *(float *)this / local_18;
    }
  }
  else {
    local_18 = *(float *)this;
  }
  return local_18;
}
