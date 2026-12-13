// 功能：功能未能确认。
// 名称：point
// 地址：0x41b998d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::point(int, int*, int*) const */

void __thiscall QPolygon::point(QPolygon *this,int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)this;
  iVar2 = *(int *)(iVar3 + 0xc) + param_1 * 8;
  iVar1 = *(int *)(iVar3 + iVar2 + 4);
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)(iVar3 + iVar2);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
  }
  return;
}
