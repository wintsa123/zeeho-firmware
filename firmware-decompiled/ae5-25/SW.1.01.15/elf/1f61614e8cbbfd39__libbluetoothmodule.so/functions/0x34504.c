// 功能：析构 _Rb_tree 对象。
// 名称：~_Rb_tree
// 地址：0x34504
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t>, std::_Select1st<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> >, std::less<unsigned long long>,
   std::allocator<std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t> >
   >::~_Rb_tree() */

_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
* __thiscall
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
::~_Rb_tree(_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
            *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  return this;
}
