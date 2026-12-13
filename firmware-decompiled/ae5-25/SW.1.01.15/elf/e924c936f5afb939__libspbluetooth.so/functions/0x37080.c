// 功能：SPBlueToothImpl：读取 CallbackObject。
// 名称：getCallbackObject
// 地址：0x37080
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::getCallbackObject(int, int) */

int spbt::SPBlueToothImpl::getCallbackObject(int param_1,int param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  iVar3 = 0;
  p_Var2 = (_Rb_tree_node_base *)(mCbkObjIdMultiMap + 4);
  p_Var1 = *(_Rb_tree_node_base **)(mCbkObjIdMultiMap + 0xc);
  do {
    if (p_Var1 == p_Var2) {
      return 0;
    }
    if (param_1 == *(int *)(*(int *)(p_Var1 + 0x14) + 4)) {
      if (iVar3 == param_2) {
        return *(int *)(p_Var1 + 0x14);
      }
      iVar3 = iVar3 + 1;
    }
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
  } while( true );
}
