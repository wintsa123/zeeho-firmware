// 功能：实现 _M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_…：处理相关业务逻辑；调用 splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >、splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>、operator_ne…
// 名称：_M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>
// 地址：0x12938
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >, bool>
   std::_Rb_tree<splus_detector::DeviceDetector::Notifier*,
   std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> >,
   std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >,
   std::less<splus_detector::DeviceDetector::Notifier*>,
   std::allocator<std::pair<splus_detector::DeviceDetector::Notifier* const,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> > >
   >::_M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> >
   >(std::pair<splus_detector::DeviceDetector::Notifier*,
   splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier> >&&) */

pair_conflict *
std::
_Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
::
_M_emplace_unique<std::pair<splus_detector::DeviceDetector::Notifier*,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>
          (pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  _Rb_tree_node_base *p_Var2;
  undefined4 *in_r2;
  _Rb_tree_node_base *p_Var3;
  pair_conflict pVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var1 = operator_new(0x1c);
  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  *(undefined4 *)(p_Var1 + 0x10) = *in_r2;
  *(undefined4 *)(p_Var1 + 0x18) = in_r2[2];
  *(undefined4 *)(p_Var1 + 0x14) = in_r2[1];
  FUN_00012730();
  bVar8 = true;
  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  p_Var6 = p_Var7;
  while (p_Var3 = p_Var2, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar8 = *(uint *)(p_Var1 + 0x10) < *(uint *)(p_Var3 + 0x10);
    if (bVar8) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var6 = p_Var3;
  }
  if (bVar8) {
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) != p_Var6) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      goto LAB_0001298c;
    }
  }
  else {
    p_Var2 = p_Var6;
LAB_0001298c:
    if (*(uint *)(p_Var1 + 0x10) <= *(uint *)(p_Var2 + 0x10)) {
      splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>::putRef();
      operator_delete(p_Var1);
      pVar4 = (pair_conflict)0x0;
      *(_Rb_tree_node_base **)param_1 = p_Var2;
      goto LAB_000129aa;
    }
  }
  if (p_Var7 == p_Var6) {
    bVar8 = true;
  }
  else if (*(uint *)(p_Var1 + 0x10) < *(uint *)(p_Var6 + 0x10)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,p_Var6,p_Var7);
  iVar5 = *(int *)(in_r1 + 0x14);
  *(_Rb_tree_node_base **)param_1 = p_Var1;
  *(int *)(in_r1 + 0x14) = iVar5 + 1;
  pVar4 = (pair_conflict)0x1;
LAB_000129aa:
  param_1[4] = pVar4;
  return param_1;
}
