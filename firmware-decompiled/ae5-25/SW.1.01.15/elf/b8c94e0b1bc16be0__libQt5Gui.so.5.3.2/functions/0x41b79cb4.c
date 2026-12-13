// 功能：QPaintEngine：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b79cb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawEllipse(QRect const&) */

void __thiscall QPaintEngine::drawEllipse(QPaintEngine *this,QRect *param_1)

{
  uint in_fpscr;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_1c = VectorSignedToFloat(*(int *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  local_18 = VectorSignedToFloat((*(int *)(param_1 + 8) - *(int *)param_1) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_14 = VectorSignedToFloat((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  (**(code **)(*(int *)this + 0x24))(this,&local_20);
  return;
}
