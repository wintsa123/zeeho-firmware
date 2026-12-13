// 功能：功能未能确认；函数体调用了 FUN_418f6090、FUN_418f609a。
// 名称：widget
// 地址：0x418f4882
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::widget(int) const */

undefined4 __thiscall QSplitter::widget(QSplitter *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar1 = FUN_418f6090(iVar3 + 300);
    if (param_1 < iVar1) {
      piVar2 = (int *)FUN_418f609a(iVar3 + 300,param_1);
      return *(undefined4 *)(*piVar2 + 0x18);
    }
  }
  return 0;
}
