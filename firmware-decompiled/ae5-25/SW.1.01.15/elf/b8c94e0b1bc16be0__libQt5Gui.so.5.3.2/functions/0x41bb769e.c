// 功能：实现 ortho：处理相关业务逻辑；调用 QMatrix4x4::ortho、VectorSignedToFloat、FUN_41bb8a8e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ortho
// 地址：0x41bb769e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::ortho(QRect const&) */

void __thiscall QMatrix4x4::ortho(QMatrix4x4 *this,QRect *param_1)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float afStack_4c [6];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = (float)VectorSignedToFloat(*(int *)(param_1 + 0xc) + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(*(int *)(param_1 + 8) + 1,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  if ((fVar1 != fVar2) && (fVar3 != fVar4)) {
    afStack_4c[4] = 0.0;
    uStack_2c = 0;
    afStack_4c[1] = 0.0;
    uStack_28 = 0;
    afStack_4c[2] = 0.0;
    uStack_34 = 0;
    afStack_4c[3] = 0.0;
    uStack_30 = 0;
    uStack_20 = 0;
    uStack_10 = 0x3f800000;
    uStack_c = 3;
    afStack_4c[0] = 2.0 / (fVar2 - fVar1);
    fStack_1c = -(fVar1 + fVar2) / (fVar2 - fVar1);
    afStack_4c[5] = 2.0 / (fVar4 - fVar3);
    fStack_18 = -(fVar3 + fVar4) / (fVar4 - fVar3);
    uStack_24 = 0xbf800000;
    uStack_14 = 0x80000000;
    FUN_41bb8a8e(this,afStack_4c);
  }
  return;
}
