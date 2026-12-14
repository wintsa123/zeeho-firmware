// 功能：实现 detach：清理、释放相关资源或注销对象；调用 splus_detector::DeviceDetectorImpl::detach、find、std::_Rb_tree_increment、DeviceDetector::UsbDevice::UsbDevice、DeviceDetector::UsbInterface::UsbInterface，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：detach
// 地址：0x13212
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::detach(int, int) */

void __thiscall
splus_detector::DeviceDetectorImpl::detach(DeviceDetectorImpl *this,int param_1,int param_2)

{
  DeviceDetectorImpl *pDVar1;
  DeviceDetectorImpl *pDVar2;
  code *pcVar3;
  _Rb_tree_node_base *p_Var4;
  DeviceDetectorImpl *pDVar5;
  int *piVar6;
  int local_c8;
  int iStack_c4;
  UsbInterface aUStack_c0 [52];
  UsbDevice aUStack_8c [104];

  local_c8 = param_2;
  iStack_c4 = param_1;
  pDVar1 = (DeviceDetectorImpl *)
           std::
           _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
           ::find((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
                   *)(this + 0x28),&iStack_c4);
  if ((pDVar1 != this + 0x2c) && (*(int *)(pDVar1 + 0x18) != 0)) {
    pDVar2 = *(DeviceDetectorImpl **)(pDVar1 + 0x68);
    pDVar5 = pDVar1 + 100;
    while (pDVar2 != (DeviceDetectorImpl *)0x0) {
      if (*(int *)(pDVar2 + 0x10) < local_c8) {
        pDVar2 = *(DeviceDetectorImpl **)(pDVar2 + 0xc);
      }
      else {
        pDVar2 = *(DeviceDetectorImpl **)(pDVar2 + 8);
        pDVar5 = pDVar2;
      }
    }
    if ((pDVar1 + 100 != pDVar5) && (*(int *)(pDVar5 + 0x10) <= local_c8)) {
      for (p_Var4 = *(_Rb_tree_node_base **)(this + 0x1c);
          p_Var4 != (_Rb_tree_node_base *)(this + 0x14);
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
        piVar6 = *(int **)(p_Var4 + 0x18);
        pcVar3 = *(code **)(*piVar6 + 4);
        DeviceDetector::UsbDevice::UsbDevice(aUStack_8c,(UsbDevice *)(pDVar1 + 0x14));
        DeviceDetector::UsbInterface::UsbInterface(aUStack_c0,(UsbInterface *)(pDVar5 + 0x14));
        (*pcVar3)(piVar6,aUStack_8c,aUStack_c0);
        DeviceDetector::UsbInterface::~UsbInterface(aUStack_c0);
        DeviceDetector::UsbDevice::~UsbDevice(aUStack_8c);
      }
      std::
      _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
      ::erase((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
               *)(pDVar1 + 0x60),&local_c8);
    }
  }
  return;
}
