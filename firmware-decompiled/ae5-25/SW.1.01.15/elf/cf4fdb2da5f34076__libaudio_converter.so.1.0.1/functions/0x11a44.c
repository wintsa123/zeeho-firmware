// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 operator_delete，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x11a44
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<audio_converter::SampleChannel, std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam>, std::_Select1st<std::pair<audio_converter::SampleChannel
   const, audio_converter::SampleChannelParam> >, std::less<audio_converter::SampleChannel>,
   std::allocator<std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam> >
   >::_M_erase(std::_Rb_tree_node<std::pair<audio_converter::SampleChannel const,
   audio_converter::SampleChannelParam> >*) */

void __thiscall
std::
_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
::_M_erase(_Rb_tree<audio_converter::SampleChannel,std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>,std::_Select1st<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>,std::less<audio_converter::SampleChannel>,std::allocator<std::pair<audio_converter::SampleChannel_const,audio_converter::SampleChannelParam>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
