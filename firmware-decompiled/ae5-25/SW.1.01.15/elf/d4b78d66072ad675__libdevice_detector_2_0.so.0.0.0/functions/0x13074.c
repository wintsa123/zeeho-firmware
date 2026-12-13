// 功能：构造 UsbDevice 对象。
// 名称：UsbDevice
// 地址：0x13074
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetector::UsbDevice::UsbDevice(splus_detector::DeviceDetector::UsbDevice
   const&) */

UsbDevice * __thiscall
splus_detector::DeviceDetector::UsbDevice::UsbDevice(UsbDevice *this,UsbDevice *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined4 uVar4;
  _Rb_tree_node *p_Var5;
  UsbDevice *local_1c [2];

  local_1c[0] = param_1;
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  p_Var3 = (_Rb_tree_node_base *)(this + 0x50);
  *(_Rb_tree_node_base **)(this + 0x58) = p_Var3;
  *(_Rb_tree_node_base **)(this + 0x5c) = p_Var3;
  local_1c[0] = this + 0x4c;
  *(undefined4 *)(this + 0x48) = uVar4;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  p_Var2 = *(_Rb_tree_node **)(param_1 + 0x54);
  *(undefined4 *)(this + 0x60) = 0;
  if (p_Var2 != (_Rb_tree_node *)0x0) {
    p_Var1 = std::
             _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
             ::
             _M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
                       ((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
                         *)local_1c[0],p_Var2,p_Var3,(_Alloc_node *)local_1c);
    p_Var2 = p_Var1;
    do {
      p_Var5 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var5 + 8);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    *(_Rb_tree_node **)(this + 0x58) = p_Var5;
    p_Var2 = p_Var1;
    do {
      p_Var5 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0xc);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    uVar4 = *(undefined4 *)(param_1 + 0x60);
    *(_Rb_tree_node **)(this + 0x5c) = p_Var5;
    *(_Rb_tree_node **)(this + 0x54) = p_Var1;
    *(undefined4 *)(this + 0x60) = uVar4;
  }
  return this;
}
