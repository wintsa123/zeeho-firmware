// 功能：实现 widget：处理相关业务逻辑；调用 QSplitter::widget、FUN_418f6090、FUN_418f609a，根据条件分支处理，返回处理结果。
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
