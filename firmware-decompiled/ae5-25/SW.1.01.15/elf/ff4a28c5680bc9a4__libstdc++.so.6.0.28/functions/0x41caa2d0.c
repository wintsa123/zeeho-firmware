// 功能：功能未能确认；可见循环处理逻辑。
// 名称：reverse
// 地址：0x41caa2d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx1998::_List_node_base::reverse() */

void __thiscall std::__cxx1998::_List_node_base::reverse(_List_node_base *this)

{
  _List_node_base *p_Var1;
  _List_node_base *p_Var2;

  p_Var1 = this;
  do {
    p_Var2 = *(_List_node_base **)p_Var1;
    *(undefined4 *)p_Var1 = *(undefined4 *)(p_Var1 + 4);
    *(_List_node_base **)(p_Var1 + 4) = p_Var2;
    p_Var1 = p_Var2;
  } while (this != p_Var2);
  return;
}
