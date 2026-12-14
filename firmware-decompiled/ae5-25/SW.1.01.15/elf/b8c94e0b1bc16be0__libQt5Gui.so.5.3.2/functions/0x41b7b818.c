// 功能：实现 controlPointRect：处理相关业务逻辑；调用 QVectorPath::controlPointRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：controlPointRect
// 地址：0x41b7b818
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVectorPath::controlPointRect() const */

float __thiscall QVectorPath::controlPointRect(QVectorPath *this)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  float local_18;

  if ((int)(*(uint *)(this + 0xc) << 0x15) < 0) {
    local_18 = *(float *)(this + 0x10);
  }
  else {
    uVar4 = *(uint *)(this + 0xc) | 0x400;
    if (*(int *)(this + 8) == 0) {
      *(uint *)(this + 0xc) = uVar4;
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x10) = 0;
      local_18 = 0.0;
    }
    else {
      pfVar5 = *(float **)(this + 4);
      fVar2 = *pfVar5;
      *(float *)(this + 0x18) = fVar2;
      *(float *)(this + 0x10) = fVar2;
      fVar2 = pfVar5[1];
      *(float *)(this + 0x1c) = fVar2;
      *(float *)(this + 0x14) = fVar2;
      pfVar1 = pfVar5;
      while( true ) {
        pfVar3 = pfVar1 + 2;
        local_18 = *(float *)(this + 0x10);
        if (pfVar5 + *(int *)(this + 8) * 2 <= pfVar3) break;
        fVar2 = *pfVar3;
        if (local_18 <= fVar2) {
          if (*(float *)(this + 0x18) < fVar2) {
            *(float *)(this + 0x18) = fVar2;
          }
        }
        else {
          *(float *)(this + 0x10) = fVar2;
        }
        fVar2 = pfVar1[3];
        pfVar1 = pfVar3;
        if (*(float *)(this + 0x14) <= fVar2) {
          if (*(float *)(this + 0x1c) < fVar2) {
            *(float *)(this + 0x1c) = fVar2;
          }
        }
        else {
          *(float *)(this + 0x14) = fVar2;
        }
      }
      *(uint *)(this + 0xc) = uVar4;
    }
  }
  return local_18;
}
