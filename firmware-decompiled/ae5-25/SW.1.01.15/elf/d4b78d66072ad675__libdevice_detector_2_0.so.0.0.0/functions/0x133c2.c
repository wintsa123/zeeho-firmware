// 功能：实现 detach：清理、释放相关资源或注销对象；调用 splus_detector::DeviceDetectorImpl::detach、find、std::_Rb_tree_increment、DeviceDetector::UsbDevice::UsbDevice、DeviceDetector::UsbInterface::UsbInterface，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：detach
// 地址：0x133c2
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::detach(int) */

void __thiscall splus_detector::DeviceDetectorImpl::detach(DeviceDetectorImpl *this,int param_1)

{
  DeviceDetectorImpl *pDVar1;
  int *piVar2;
  code *pcVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  int local_c4;
  UsbInterface aUStack_c0 [52];
  UsbDevice aUStack_8c [104];

  local_c4 = param_1;
  pDVar1 = (DeviceDetectorImpl *)
           std::
           _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
           ::find((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
                   *)(this + 0x28),&local_c4);
  if (pDVar1 != this + 0x2c) {
    if (*(int *)(pDVar1 + 0x18) != 0) {
      for (p_Var4 = *(_Rb_tree_node_base **)(this + 0x1c);
          p_Var4 != (_Rb_tree_node_base *)(this + 0x14);
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
        for (p_Var5 = *(_Rb_tree_node_base **)(pDVar1 + 0x6c);
            p_Var5 != (_Rb_tree_node_base *)(pDVar1 + 100);
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5)) {
          piVar2 = *(int **)(p_Var4 + 0x18);
          pcVar3 = *(code **)(*piVar2 + 4);
          DeviceDetector::UsbDevice::UsbDevice(aUStack_8c,(UsbDevice *)(pDVar1 + 0x14));
          DeviceDetector::UsbInterface::UsbInterface(aUStack_c0,(UsbInterface *)(p_Var5 + 0x14));
          (*pcVar3)(piVar2,aUStack_8c,aUStack_c0);
          DeviceDetector::UsbInterface::~UsbInterface(aUStack_c0);
          DeviceDetector::UsbDevice::~UsbDevice(aUStack_8c);
        }
      }
    }
    std::
    _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
    ::erase((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
             *)(this + 0x28),&local_c4);
  }
  return;
}
