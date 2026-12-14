// 功能：实现 handle：解析输入并执行相应处理流程；调用 QSplitter::handle、FUN_418f6090、FUN_418f609a，根据条件分支处理，返回处理结果。
// 名称：handle
// 地址：0x418f485a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::handle(int) const */

undefined4 __thiscall QSplitter::handle(QSplitter *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar1 = FUN_418f6090(iVar3 + 300);
    if (param_1 < iVar1) {
      piVar2 = (int *)FUN_418f609a(iVar3 + 300,param_1);
      return *(undefined4 *)(*piVar2 + 0x1c);
    }
  }
  return 0;
}
