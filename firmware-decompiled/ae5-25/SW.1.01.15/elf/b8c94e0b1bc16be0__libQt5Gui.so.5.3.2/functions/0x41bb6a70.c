// 功能：实现 translate：转换、编码或序列化数据；调用 QMatrix4x4::translate，操作全局量 LAB_41bb6a8c，根据条件分支处理，读写参数对象字段。
// 名称：translate
// 地址：0x41bb6a70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::translate(QVector3D const&) */

void __thiscall QMatrix4x4::translate(QMatrix4x4 *this,QVector3D *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;

  uVar1 = *(uint *)(this + 0x40);
  fVar3 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  if (uVar1 == 0) {
    *(float *)(this + 0x30) = fVar3;
    *(float *)(this + 0x34) = fVar6;
  }
  else {
    if (uVar1 != 1) {
      fVar5 = fVar3 * *(float *)this;
      fVar7 = fVar6 * *(float *)(this + 0x14);
      fVar2 = fVar4 * *(float *)(this + 0x28);
      if (uVar1 == 2) {
        *(float *)(this + 0x30) = fVar5;
        *(float *)(this + 0x34) = fVar7;
        *(float *)(this + 0x38) = fVar2;
      }
      else {
        if (uVar1 != 3) {
          fVar5 = fVar5 + fVar6 * *(float *)(this + 0x10);
          fVar7 = fVar7 + fVar3 * *(float *)(this + 4);
          if (7 < (int)uVar1) {
            *(float *)(this + 0x30) =
                 fVar5 + fVar4 * *(float *)(this + 0x20) + *(float *)(this + 0x30);
            *(float *)(this + 0x34) =
                 fVar7 + fVar4 * *(float *)(this + 0x24) + *(float *)(this + 0x34);
            *(float *)(this + 0x38) =
                 fVar6 * *(float *)(this + 0x18) + fVar3 * *(float *)(this + 8) + fVar2 +
                 *(float *)(this + 0x38);
            *(float *)(this + 0x3c) =
                 *(float *)(this + 0x3c) +
                 fVar6 * *(float *)(this + 0x1c) + fVar3 * *(float *)(this + 0xc) +
                 fVar4 * *(float *)(this + 0x2c);
            goto LAB_41bb6a8c;
          }
        }
        *(float *)(this + 0x34) = fVar7 + *(float *)(this + 0x34);
        *(float *)(this + 0x30) = *(float *)(this + 0x30) + fVar5;
        *(float *)(this + 0x38) = *(float *)(this + 0x38) + fVar2;
      }
      goto LAB_41bb6a8c;
    }
    *(float *)(this + 0x30) = *(float *)(this + 0x30) + fVar3;
    fVar4 = *(float *)(this + 0x38) + fVar4;
    *(float *)(this + 0x34) = *(float *)(this + 0x34) + fVar6;
  }
  *(float *)(this + 0x38) = fVar4;
LAB_41bb6a8c:
  *(uint *)(this + 0x40) = uVar1 | 1;
  return;
}
