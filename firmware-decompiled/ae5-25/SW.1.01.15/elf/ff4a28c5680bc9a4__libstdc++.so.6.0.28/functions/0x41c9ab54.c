// 功能：功能未能确认。
// 名称：hook
// 地址：0x41c9ab54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__norm::_List_node_base::hook(std::__norm::_List_node_base*) */

void __thiscall std::__norm::_List_node_base::hook(_List_node_base *this,_List_node_base *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(_List_node_base **)this = param_1;
  *(undefined4 *)(this + 4) = uVar1;
  **(undefined4 **)(param_1 + 4) = this;
  *(_List_node_base **)(param_1 + 4) = this;
  return;
}
