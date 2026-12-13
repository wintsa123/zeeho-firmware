// 功能：QPolygon：设置 Points。
// 名称：setPoints
// 地址：0x41b9a034
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::setPoints(int, int, int, ...) */

void __thiscall QPolygon::setPoints(QPolygon *this,int param_1,int param_2,int param_3,...)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  FUN_41b9a5da();
  piVar1 = (int *)FUN_41b9a60a(this);
  iVar3 = 0;
  *piVar1 = param_2;
  piVar1[1] = param_3;
  puVar6 = (undefined4 *)register0x00000054;
  while (iVar3 != param_1 + -1) {
    iVar3 = iVar3 + 1;
    uVar4 = puVar6[1];
    uVar5 = *puVar6;
    iVar2 = FUN_41b9a60a(this);
    *(undefined4 *)(iVar2 + iVar3 * 8) = uVar5;
    *(undefined4 *)(iVar2 + iVar3 * 8 + 4) = uVar4;
    puVar6 = puVar6 + 2;
  }
  return;
}
