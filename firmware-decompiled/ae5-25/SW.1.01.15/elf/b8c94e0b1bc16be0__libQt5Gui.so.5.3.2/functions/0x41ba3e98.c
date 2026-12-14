// 功能：实现 scale：处理相关业务逻辑；调用 QTransform::scale、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：scale
// 地址：0x41ba3e98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::scale(float, float) */

QTransform * __thiscall QTransform::scale(QTransform *this,float param_1,float param_2)

{
  undefined4 uVar1;

  if ((param_1 == 1.0) && (param_2 == 1.0)) {
    return this;
  }
  uVar1 = FUN_41b8ed76(this);
  switch(uVar1) {
  case 0:
  case 1:
    *(float *)this = param_1;
    break;
  default:
    goto switchD_41ba3eca_caseD_3;
  case 0x10:
    *(float *)(this + 0x18) = *(float *)(this + 0x18) * param_1;
    *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * param_2;
  case 4:
  case 8:
    *(float *)(this + 4) = *(float *)(this + 4) * param_1;
    *(float *)(this + 8) = *(float *)(this + 8) * param_2;
  case 2:
    param_2 = *(float *)(this + 0xc) * param_2;
    *(float *)this = *(float *)this * param_1;
  }
  *(float *)(this + 0xc) = param_2;
switchD_41ba3eca_caseD_3:
  if ((*(ushort *)(this + 0x24) & 0x3ff) >> 5 < 2) {
    *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f | 0x40;
  }
  return this;
}
