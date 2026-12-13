// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<audio::audio_output_src_parameter_t_const&>
// 地址：0x1d0c4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<audio::audio_output_src_parameter_t,std::allocator<audio::audio_output_src_parameter_t>>
::_M_realloc_insert<audio::audio_output_src_parameter_t_const&>(void)

{
  _M_realloc_insert<audio::audio_output_src_parameter_t_const&>();
  return;
}
