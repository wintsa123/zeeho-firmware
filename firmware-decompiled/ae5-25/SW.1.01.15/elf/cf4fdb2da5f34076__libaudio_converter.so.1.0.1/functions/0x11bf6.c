// 功能：构造 map 对象。
// 名称：map
// 地址：0x11bf6
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::map<audio_converter::SampleFormat, AVSampleFormat, std::less<audio_converter::SampleFormat>,
   std::allocator<std::pair<audio_converter::SampleFormat const, AVSampleFormat> >
   >::map(std::initializer_list<std::pair<audio_converter::SampleFormat const, AVSampleFormat> >,
   std::less<audio_converter::SampleFormat> const&,
   std::allocator<std::pair<audio_converter::SampleFormat const, AVSampleFormat> > const&) */

int std::
    map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
    ::map(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;
  _Rb_tree_node_base *p_Var7;
  int local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
  *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var7;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var7;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar2 = param_2;
LAB_00011c20:
  piVar1 = piVar2;
  if (param_2 + param_3 * 2 == piVar1) {
    return param_1;
  }
  piVar2 = piVar1 + 2;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (p_Var5 = *(_Rb_tree_node_base **)(param_1 + 0x10),
     *piVar1 <= *(int *)(*(_Rb_tree_node_base **)(param_1 + 0x10) + 0x10))) goto LAB_00011c38;
  goto LAB_00011c4a;
LAB_00011c38:
  _Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
  ::_M_get_insert_unique_pos((SampleFormat *)&local_30);
  if (p_Stack_2c == (_Rb_tree_node_base *)0x0) goto LAB_00011c20;
  p_Var5 = p_Stack_2c;
  if (local_30 == 0) {
LAB_00011c4a:
    if (p_Var7 != p_Var5) {
      if (*piVar1 < *(int *)(p_Var5 + 0x10)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      goto LAB_00011c5c;
    }
  }
  bVar6 = true;
LAB_00011c5c:
  p_Var3 = operator_new(0x18);
  iVar4 = piVar1[1];
  *(int *)(p_Var3 + 0x10) = *piVar1;
  *(int *)(p_Var3 + 0x14) = iVar4;
  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var3,p_Var5,p_Var7);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  goto LAB_00011c20;
}
