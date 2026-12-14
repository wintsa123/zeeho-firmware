// 功能：实现 attach：处理相关业务逻辑；调用 splus_detector::DeviceDetectorImpl::attach、find、DeviceDetector::UsbInterface::UsbInterface、_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbInterface>>、DeviceDetector::UsbInterface::~UsbInterface，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：attach
// 地址：0x130fc
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::attach(int, int,
   splus_detector::DeviceDetector::UsbInterface&) */

void __thiscall
splus_detector::DeviceDetectorImpl::attach
          (DeviceDetectorImpl *this,int param_1,int param_2,UsbInterface *param_3)

{
  DeviceDetectorImpl *pDVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 *puVar3;
  code *pcVar4;
  int local_10c [2];
  pair_conflict apStack_104 [8];
  pair_conflict apStack_fc [8];
  undefined1 *local_f4;
  undefined4 local_f0;
  undefined1 local_ec [16];
  undefined1 *local_dc;
  undefined4 uStack_d8;
  undefined1 local_d4 [16];
  undefined1 *local_c4;
  undefined4 uStack_c0;
  undefined1 local_bc [16];
  undefined4 local_ac;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 *local_9c;
  undefined4 *puStack_98;
  undefined4 local_94;
  int local_90;
  UsbInterface aUStack_8c [104];

  local_10c[0] = param_1;
  pDVar1 = (DeviceDetectorImpl *)
           std::
           _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
           ::find((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
                   *)(this + 0x28),local_10c);
  if (pDVar1 == this + 0x2c) {
    local_f4 = local_ec;
    local_94 = 0;
    local_dc = local_d4;
    local_f0 = 0;
    uStack_d8 = 0;
    local_c4 = local_bc;
    local_ec[0] = 0;
    uStack_c0 = 0;
    local_d4[0] = 0;
    local_bc[0] = 0;
    local_a4 = 0;
    uStack_a0 = 0;
    local_ac = 0xffffffff;
    local_9c = &local_a4;
    puStack_98 = local_9c;
    local_90 = param_2;
    DeviceDetector::UsbInterface::UsbInterface(aUStack_8c,param_3);
    std::
    _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
    ::_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbInterface>>(apStack_104);
    DeviceDetector::UsbInterface::~UsbInterface(aUStack_8c);
    local_90 = local_10c[0];
    DeviceDetector::UsbDevice::UsbDevice((UsbDevice *)aUStack_8c,(UsbDevice *)&local_f4);
    std::
    _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
    ::_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbDevice>>(apStack_fc);
    DeviceDetector::UsbDevice::~UsbDevice((UsbDevice *)aUStack_8c);
    DeviceDetector::UsbDevice::~UsbDevice((UsbDevice *)&local_f4);
  }
  else if (*(int *)(pDVar1 + 0x18) != 0) {
    for (p_Var2 = *(_Rb_tree_node_base **)(this + 0x1c);
        p_Var2 != (_Rb_tree_node_base *)(this + 0x14);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
      puVar3 = *(undefined4 **)(p_Var2 + 0x18);
      pcVar4 = *(code **)*puVar3;
      DeviceDetector::UsbDevice::UsbDevice((UsbDevice *)&local_90,(UsbDevice *)(pDVar1 + 0x14));
      DeviceDetector::UsbInterface::UsbInterface((UsbInterface *)&local_f4,param_3);
      (*pcVar4)(puVar3,(UsbDevice *)&local_90,(UsbInterface *)&local_f4);
      DeviceDetector::UsbInterface::~UsbInterface((UsbInterface *)&local_f4);
      DeviceDetector::UsbDevice::~UsbDevice((UsbDevice *)&local_90);
    }
  }
  return;
}
