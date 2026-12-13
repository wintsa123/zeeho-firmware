// 功能：功能未能确认；可见循环处理逻辑。
// 名称：_M_reverse
// 地址：0x237e90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_base::_M_reverse() */

void __thiscall std::__detail::_List_node_base::_M_reverse(_List_node_base *this)

{
  _List_node_base *p_Var1;
  _List_node_base *p_Var2;

  p_Var2 = this;
  do {
    p_Var1 = *(_List_node_base **)p_Var2;
    *(undefined4 *)p_Var2 = *(undefined4 *)(p_Var2 + 4);
    *(_List_node_base **)(p_Var2 + 4) = p_Var1;
    p_Var2 = p_Var1;
  } while (this != p_Var1);
  return;
}
