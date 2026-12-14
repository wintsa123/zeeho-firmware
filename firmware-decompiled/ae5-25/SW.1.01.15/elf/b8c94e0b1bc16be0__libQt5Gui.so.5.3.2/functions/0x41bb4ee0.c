// 功能：实现 cellRect：处理相关业务逻辑；调用 QGridLayoutEngine::cellRect、ensureGeometries、FUN_41b981d2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cellRect
// 地址：0x41bb4ee0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::cellRect(QRectF const&, int, int, int, int, QAbstractLayoutStyleInfo const*)
   const */

float __thiscall
QGridLayoutEngine::cellRect
          (QGridLayoutEngine *this,QRectF *param_1,int param_2,int param_3,int param_4,int param_5,
          QAbstractLayoutStyleInfo *param_6)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float local_48;
  undefined4 local_44;

  if (((((uint)param_2 < *(uint *)(this + 0x2c)) && ((uint)param_3 < *(uint *)(this + 0x18))) &&
      (0 < param_4)) && (0 < param_5)) {
    local_48 = *(float *)(param_1 + 8);
    local_44 = *(undefined4 *)(param_1 + 0xc);
    ensureGeometries(this,(QSizeF *)&local_48,param_6);
    iVar3 = param_3 + param_5;
    if (param_3 + param_5 < *(int *)(this + 0x18)) {
      iVar3 = *(int *)(this + 0x18);
    }
    iVar2 = param_2 + param_4;
    if (param_2 + param_4 < *(int *)(this + 0x2c)) {
      iVar2 = *(int *)(this + 0x2c);
    }
    pfVar1 = (float *)FUN_41b981d2(this + 0xc0,param_3);
    fVar4 = *pfVar1;
    FUN_41b981d2(this + 0xc4,param_2);
    FUN_41b981d2(this + 200,iVar3 + -1);
    FUN_41b981d2(this + 0xcc,iVar2 + -1);
    if (param_5 != 1) {
      FUN_41b981d2(this + 0xc0,iVar3 + -1);
    }
    if (param_4 != 1) {
      FUN_41b981d2(this + 0xc4,iVar2 + -1);
    }
    local_48 = *(float *)param_1 + fVar4;
  }
  else {
    local_48 = 0.0;
  }
  return local_48;
}
