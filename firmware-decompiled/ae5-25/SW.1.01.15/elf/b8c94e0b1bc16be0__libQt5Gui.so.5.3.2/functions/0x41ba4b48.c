// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41ba4b48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QLineF const&) const */

float __thiscall QTransform::map(QTransform *this,QLineF *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar4 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  iVar1 = FUN_41b8ed76();
  switch(iVar1) {
  case 0:
    fVar2 = fVar4;
    break;
  case 1:
    fVar2 = *(float *)(this + 0x10) + fVar4;
    break;
  case 2:
    fVar2 = *(float *)(this + 0x10) + *(float *)this * fVar4;
    break;
  default:
    fVar2 = 0.0;
    break;
  case 4:
  case 8:
  case 0x10:
    fVar2 = *(float *)(this + 8) * fVar3 + *(float *)this * fVar4 + *(float *)(this + 0x10);
    if (iVar1 == 0x10) {
      fVar2 = fVar2 * (1.0 / (*(float *)(this + 0x1c) * fVar3 + *(float *)(this + 0x18) * fVar4 +
                             *(float *)(this + 0x20)));
    }
  }
  return fVar2;
}
