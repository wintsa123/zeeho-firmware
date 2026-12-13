// 功能：功能未能确认；根据 uVar1 分派处理分支。
// 名称：translate
// 地址：0x41ba3da6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::translate(float, float) */

QTransform * __thiscall QTransform::translate(QTransform *this,float param_1,float param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    return this;
  }
  uVar1 = FUN_41b8ed76(this);
  switch(uVar1) {
  case 0:
    *(float *)(this + 0x10) = param_1;
    goto LAB_41ba3dee;
  case 1:
    param_2 = *(float *)(this + 0x14) + param_2;
    *(float *)(this + 0x10) = *(float *)(this + 0x10) + param_1;
LAB_41ba3dee:
    *(float *)(this + 0x14) = param_2;
    break;
  case 2:
    *(float *)(this + 0x10) = *(float *)(this + 0x10) + param_1 * *(float *)this;
    *(float *)(this + 0x14) = *(float *)(this + 0x14) + param_2 * *(float *)(this + 0xc);
    break;
  case 0x10:
    *(float *)(this + 0x20) =
         *(float *)(this + 0x20) +
         param_2 * *(float *)(this + 0x1c) + param_1 * *(float *)(this + 0x18);
  case 4:
  case 8:
    *(float *)(this + 0x10) =
         *(float *)(this + 0x10) + param_2 * *(float *)(this + 8) + param_1 * *(float *)this;
    *(float *)(this + 0x14) =
         *(float *)(this + 0x14) + param_1 * *(float *)(this + 4) + param_2 * *(float *)(this + 0xc)
    ;
  }
  if ((*(ushort *)(this + 0x24) & 0x3e0) == 0) {
    *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f | 0x20;
  }
  return this;
}
