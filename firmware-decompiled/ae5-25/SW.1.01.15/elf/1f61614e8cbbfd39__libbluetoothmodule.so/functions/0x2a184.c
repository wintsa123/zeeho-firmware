// 功能：通过过程链接表转发对 std::_Rb_tree::_M_copy 的调用。
// 名称：_M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
// 地址：0x2a184
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
::
_M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
          (_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
                     (this,param_1,param_2,param_3);
  return p_Var1;
}
