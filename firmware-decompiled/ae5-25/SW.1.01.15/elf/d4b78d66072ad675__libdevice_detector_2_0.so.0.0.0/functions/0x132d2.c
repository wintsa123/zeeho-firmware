// 功能：实现 attach：处理相关业务逻辑；调用 splus_detector::DeviceDetectorImpl::attach、find、DeviceDetector::UsbDevice::UsbDevice、_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbDevice>>、DeviceDetector::UsbDevice::~UsbDevice，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：attach
// 地址：0x132d2
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::attach(int, splus_detector::DeviceDetector::UsbDevice&) */

void __thiscall
splus_detector::DeviceDetectorImpl::attach(DeviceDetectorImpl *this,int param_1,UsbDevice *param_2)

{
  DeviceDetectorImpl *pDVar1;
  code *pcVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined4 *puVar5;
  int local_cc [2];
  pair_conflict apStack_c4 [52];
  int local_90;
  UsbDevice aUStack_8c [104];

  local_cc[0] = param_1;
  pDVar1 = (DeviceDetectorImpl *)
           std::
           _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
           ::find((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
                   *)(this + 0x28),local_cc);
  if (pDVar1 == this + 0x2c) {
    local_90 = local_cc[0];
    DeviceDetector::UsbDevice::UsbDevice(aUStack_8c,param_2);
    std::
    _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
    ::_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbDevice>>(apStack_c4);
    DeviceDetector::UsbDevice::~UsbDevice(aUStack_8c);
  }
  else {
    std::__cxx11::string::_M_assign((string *)(pDVar1 + 0x2c));
    std::__cxx11::string::_M_assign((string *)(pDVar1 + 0x44));
    std::__cxx11::string::_M_assign((string *)(pDVar1 + 0x14));
    *(undefined4 *)(pDVar1 + 0x5c) = *(undefined4 *)(param_2 + 0x48);
    if (*(int *)(pDVar1 + 0x18) != 0) {
      for (p_Var3 = *(_Rb_tree_node_base **)(this + 0x1c);
          p_Var3 != (_Rb_tree_node_base *)(this + 0x14);
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        for (p_Var4 = *(_Rb_tree_node_base **)(pDVar1 + 0x6c);
            p_Var4 != (_Rb_tree_node_base *)(pDVar1 + 100);
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
          puVar5 = *(undefined4 **)(p_Var3 + 0x18);
          pcVar2 = *(code **)*puVar5;
          DeviceDetector::UsbDevice::UsbDevice((UsbDevice *)&local_90,(UsbDevice *)(pDVar1 + 0x14));
          DeviceDetector::UsbInterface::UsbInterface
                    ((UsbInterface *)apStack_c4,(UsbInterface *)(p_Var4 + 0x14));
          (*pcVar2)(puVar5,(UsbDevice *)&local_90,(UsbInterface *)apStack_c4);
          DeviceDetector::UsbInterface::~UsbInterface((UsbInterface *)apStack_c4);
          DeviceDetector::UsbDevice::~UsbDevice((UsbDevice *)&local_90);
        }
      }
    }
  }
  return;
}
