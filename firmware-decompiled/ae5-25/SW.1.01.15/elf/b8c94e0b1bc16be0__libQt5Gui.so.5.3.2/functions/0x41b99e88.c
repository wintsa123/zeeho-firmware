// 功能：功能未能确认；函数体调用了 FUN_41b9a60a。
// 名称：translate
// 地址：0x41b99e88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::translate(int, int) */

void __thiscall QPolygon::translate(QPolygon *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (param_1 != 0 || param_2 != 0) {
    piVar1 = (int *)FUN_41b9a60a();
    iVar2 = *(int *)(*(int *)this + 4);
    while( true ) {
      if (iVar2 == 0) break;
      *piVar1 = *piVar1 + param_1;
      piVar1[1] = piVar1[1] + param_2;
      piVar1 = piVar1 + 2;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}
