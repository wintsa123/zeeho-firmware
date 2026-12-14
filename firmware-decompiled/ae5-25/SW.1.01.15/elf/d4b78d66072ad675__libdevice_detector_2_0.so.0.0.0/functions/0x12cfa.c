// 功能：实现 _M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbDevice>>：处理相关业务逻辑；调用 _M_emplace_unique<std::pair<int, splus_detector::DeviceDetector::UsbDevice> >、operator_new、std::__cxx11::string::string、std::_Rb_tree_decrement、splus_detector::Device…
// 名称：_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbDevice>>
// 地址：0x12cfa
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<int const, splus_detector::DeviceDetector::UsbDevice>
   >, bool> std::_Rb_tree<int, std::pair<int const, splus_detector::DeviceDetector::UsbDevice>,
   std::_Select1st<std::pair<int const, splus_detector::DeviceDetector::UsbDevice> >,
   std::less<int>, std::allocator<std::pair<int const, splus_detector::DeviceDetector::UsbDevice> >
   >::_M_emplace_unique<std::pair<int, splus_detector::DeviceDetector::UsbDevice> >(std::pair<int,
   splus_detector::DeviceDetector::UsbDevice>&&) */

pair_conflict *
std::
_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
::_M_emplace_unique<std::pair<int,splus_detector::DeviceDetector::UsbDevice>>
          (pair_conflict *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  int in_r1;
  undefined4 *in_r2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  pair_conflict pVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;

  p_Var2 = operator_new(0x78);
  *(undefined4 *)(p_Var2 + 0x10) = *in_r2;
  std::__cxx11::string::string((string *)(p_Var2 + 0x14),(string *)(in_r2 + 1));
  std::__cxx11::string::string((string *)(p_Var2 + 0x2c),(string *)(in_r2 + 7));
  std::__cxx11::string::string((string *)(p_Var2 + 0x44),(string *)(in_r2 + 0xd));
  p_Var3 = p_Var2 + 100;
  *(undefined4 *)(p_Var2 + 0x5c) = in_r2[0x13];
  iVar6 = in_r2[0x16];
  if (iVar6 == 0) {
    *(undefined4 *)(p_Var2 + 100) = 0;
    *(undefined4 *)(p_Var2 + 0x68) = 0;
    *(_Rb_tree_node_base **)(p_Var2 + 0x6c) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var2 + 0x70) = p_Var3;
    *(undefined4 *)(p_Var2 + 0x74) = 0;
  }
  else {
    *(undefined4 *)(p_Var2 + 100) = in_r2[0x15];
    *(int *)(p_Var2 + 0x68) = iVar6;
    *(undefined4 *)(p_Var2 + 0x6c) = in_r2[0x17];
    *(undefined4 *)(p_Var2 + 0x70) = in_r2[0x18];
    *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var3;
    *(undefined4 *)(p_Var2 + 0x74) = in_r2[0x19];
    in_r2[0x16] = 0;
    in_r2[0x17] = in_r2 + 0x15;
    in_r2[0x18] = in_r2 + 0x15;
    in_r2[0x19] = 0;
  }
  p_Var8 = (_Rb_tree_node_base *)(in_r1 + 4);
  bVar1 = true;
  p_Var3 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var7 = p_Var8;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *(int *)(p_Var2 + 0x10) < *(int *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var7 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_00012da2;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_00012da2:
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var3 + 0x10)) {
      splus_detector::DeviceDetector::UsbDevice::~UsbDevice((UsbDevice *)(p_Var2 + 0x14));
      operator_delete(p_Var2);
      pVar5 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var3;
      goto LAB_00012dbe;
    }
  }
  if (p_Var8 == p_Var7) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var8);
  iVar6 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var2;
  *(int *)(in_r1 + 0x14) = iVar6 + 1;
  pVar5 = (pair_conflict)0x1;
LAB_00012dbe:
  param_1[4] = pVar5;
  return param_1;
}
