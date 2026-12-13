// 功能：功能未能确认。
// 名称：unhook
// 地址：0x41caa2f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx1998::_List_node_base::unhook() */

void __thiscall std::__cxx1998::_List_node_base::unhook(_List_node_base *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)this;
  piVar1 = *(int **)(this + 4);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  return;
}
