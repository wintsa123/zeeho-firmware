// 功能：实现 scale：处理相关业务逻辑；调用 QMatrix4x4::scale，操作全局量 LAB_41bb679a，根据条件分支处理，读写参数对象字段。
// 名称：scale
// 地址：0x41bb677c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::scale(QVector3D const&) */

void __thiscall QMatrix4x4::scale(QMatrix4x4 *this,QVector3D *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  uVar1 = *(uint *)(this + 0x40);
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  if ((int)uVar1 < 2) {
    *(float *)this = fVar2;
    *(float *)(this + 0x14) = fVar3;
    *(float *)(this + 0x28) = fVar4;
  }
  else {
    if ((int)uVar1 < 4) {
      *(float *)this = fVar2 * *(float *)this;
    }
    else {
      *(float *)this = fVar2 * *(float *)this;
      *(float *)(this + 4) = fVar2 * *(float *)(this + 4);
      if (7 < (int)uVar1) {
        *(float *)(this + 0x14) = fVar3 * *(float *)(this + 0x14);
        *(float *)(this + 0x28) = fVar4 * *(float *)(this + 0x28);
        *(float *)(this + 0x10) = fVar3 * *(float *)(this + 0x10);
        *(float *)(this + 0x18) = *(float *)(this + 0x18) * fVar3;
        *(float *)(this + 8) = *(float *)(this + 8) * fVar2;
        *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar3;
        *(float *)(this + 0xc) = *(float *)(this + 0xc) * fVar2;
        *(float *)(this + 0x20) = *(float *)(this + 0x20) * fVar4;
        *(float *)(this + 0x24) = *(float *)(this + 0x24) * fVar4;
        *(float *)(this + 0x2c) = *(float *)(this + 0x2c) * fVar4;
        goto LAB_41bb679a;
      }
      *(float *)(this + 0x10) = fVar3 * *(float *)(this + 0x10);
    }
    *(float *)(this + 0x14) = fVar3 * *(float *)(this + 0x14);
    *(float *)(this + 0x28) = fVar4 * *(float *)(this + 0x28);
  }
LAB_41bb679a:
  *(uint *)(this + 0x40) = uVar1 | 2;
  return;
}
