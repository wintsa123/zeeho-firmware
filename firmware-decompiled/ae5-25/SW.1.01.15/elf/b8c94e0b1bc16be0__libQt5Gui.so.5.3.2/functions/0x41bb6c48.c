// 功能：实现 translate：转换、编码或序列化数据；调用 QMatrix4x4::translate，操作全局量 LAB_41bb6c58，根据条件分支处理，读写参数对象字段。
// 名称：translate
// 地址：0x41bb6c48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::translate(float, float, float) */

void __thiscall QMatrix4x4::translate(QMatrix4x4 *this,float param_1,float param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  uVar1 = *(uint *)(this + 0x40);
  if (uVar1 == 0) {
    *(float *)(this + 0x30) = param_1;
    *(float *)(this + 0x34) = param_2;
  }
  else {
    if (uVar1 != 1) {
      fVar3 = param_1 * *(float *)this;
      fVar4 = param_2 * *(float *)(this + 0x14);
      fVar2 = param_3 * *(float *)(this + 0x28);
      if (uVar1 == 2) {
        *(float *)(this + 0x30) = fVar3;
        *(float *)(this + 0x34) = fVar4;
        *(float *)(this + 0x38) = fVar2;
      }
      else {
        if (uVar1 != 3) {
          fVar3 = fVar3 + param_2 * *(float *)(this + 0x10);
          fVar4 = fVar4 + param_1 * *(float *)(this + 4);
          if (7 < (int)uVar1) {
            *(float *)(this + 0x30) =
                 fVar3 + param_3 * *(float *)(this + 0x20) + *(float *)(this + 0x30);
            *(float *)(this + 0x34) =
                 fVar4 + param_3 * *(float *)(this + 0x24) + *(float *)(this + 0x34);
            *(float *)(this + 0x38) =
                 param_2 * *(float *)(this + 0x18) + param_1 * *(float *)(this + 8) + fVar2 +
                 *(float *)(this + 0x38);
            *(float *)(this + 0x3c) =
                 *(float *)(this + 0x3c) +
                 param_2 * *(float *)(this + 0x1c) + param_1 * *(float *)(this + 0xc) +
                 param_3 * *(float *)(this + 0x2c);
            goto LAB_41bb6c58;
          }
        }
        *(float *)(this + 0x34) = fVar4 + *(float *)(this + 0x34);
        *(float *)(this + 0x30) = *(float *)(this + 0x30) + fVar3;
        *(float *)(this + 0x38) = *(float *)(this + 0x38) + fVar2;
      }
      goto LAB_41bb6c58;
    }
    *(float *)(this + 0x30) = *(float *)(this + 0x30) + param_1;
    param_3 = *(float *)(this + 0x38) + param_3;
    *(float *)(this + 0x34) = *(float *)(this + 0x34) + param_2;
  }
  *(float *)(this + 0x38) = param_3;
LAB_41bb6c58:
  *(uint *)(this + 0x40) = uVar1 | 1;
  return;
}
