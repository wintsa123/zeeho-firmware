// 功能：QPainterPath：设置 ElementPositionAt。
// 名称：setElementPositionAt
// 地址：0x41b92490
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::setElementPositionAt(int, float, float) */

void __thiscall
QPainterPath::setElementPositionAt(QPainterPath *this,int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;

  detach(this);
  iVar2 = *(int *)this;
  FUN_41b748bc(iVar2 + 4);
  iVar2 = *(int *)(iVar2 + 4);
  pfVar1 = (float *)(param_1 * 0xc + *(int *)(iVar2 + 0xc) + iVar2);
  *pfVar1 = param_2;
  pfVar1[1] = param_3;
  return;
}
