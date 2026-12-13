// 功能：QPaintEngineEx：绘制 Rects。
// 名称：drawRects
// 地址：0x41b7b0e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawRects(QRect const*, int) */

void __thiscall QPaintEngineEx::drawRects(QPaintEngineEx *this,QRect *param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;
  undefined4 local_74;
  undefined4 *puStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = 0;
  while (iVar1 < param_2) {
    local_74 = 0;
    iVar1 = iVar1 + 1;
    local_50 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
    local_6c = 5;
    local_48 = VectorSignedToFloat(*(int *)(param_1 + 8) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_68 = 0x11;
    local_4c = VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
    local_3c = VectorSignedToFloat(*(int *)(param_1 + 0xc) + 1,(byte)(in_fpscr >> 0x16) & 3);
    puStack_70 = &local_50;
    local_44 = local_4c;
    local_40 = local_48;
    local_38 = local_50;
    local_34 = local_3c;
    local_30 = local_50;
    local_2c = local_4c;
    (**(code **)(*(int *)this + 0x5c))(this,(QVectorPath *)&local_74);
    QVectorPath::~QVectorPath((QVectorPath *)&local_74);
    param_1 = param_1 + 0x10;
  }
  return;
}
