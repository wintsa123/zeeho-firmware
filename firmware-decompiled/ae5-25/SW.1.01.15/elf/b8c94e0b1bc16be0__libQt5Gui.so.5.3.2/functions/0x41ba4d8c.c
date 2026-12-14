// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76、VectorSignedToFloat、FUN_41ad8038，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41ba4d8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(int, int, int*, int*) const */

void __thiscall QTransform::map(QTransform *this,int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  iVar1 = FUN_41b8ed76();
  fVar3 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  switch(iVar1) {
  case 0:
    fVar2 = fVar3;
    fVar5 = fVar4;
    break;
  case 1:
    fVar2 = fVar3 + *(float *)(this + 0x10);
    fVar5 = fVar4 + *(float *)(this + 0x14);
    break;
  case 2:
    fVar2 = *(float *)(this + 0x10) + fVar3 * *(float *)this;
    fVar5 = *(float *)(this + 0x14) + fVar4 * *(float *)(this + 0xc);
    break;
  default:
    fVar2 = 0.0;
    fVar5 = 0.0;
    break;
  case 4:
  case 8:
  case 0x10:
    fVar2 = fVar4 * *(float *)(this + 8) + fVar3 * *(float *)this + *(float *)(this + 0x10);
    fVar5 = fVar4 * *(float *)(this + 0xc) + fVar3 * *(float *)(this + 4) + *(float *)(this + 0x14);
    if (iVar1 == 0x10) {
      fVar3 = fVar4 * *(float *)(this + 0x1c) + fVar3 * *(float *)(this + 0x18) +
              *(float *)(this + 0x20);
      if (fVar3 < 0.0001) {
        fVar3 = 0.0001;
      }
      fVar2 = fVar2 * (1.0 / fVar3);
      fVar5 = fVar5 * (1.0 / fVar3);
    }
  }
  iVar1 = FUN_41ad8038(fVar2);
  *param_3 = iVar1;
  iVar1 = FUN_41ad8038(fVar5);
  *param_4 = iVar1;
  return;
}
