// 功能：map：按位置访问元素。
// 名称：at
// 地址：0x117f4
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::map<audio_converter::SampleFormat, AVSampleFormat, std::less<audio_converter::SampleFormat>,
   std::allocator<std::pair<audio_converter::SampleFormat const, AVSampleFormat> >
   >::at(audio_converter::SampleFormat const&) const */

map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
* __thiscall
std::
map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
::at(map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
     *this,SampleFormat *param_1)

{
  map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
  *extraout_r2;
  map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
  *pmVar1;
  map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
  *pmVar2;

  pmVar1 = this + 4;
  pmVar2 = *(map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
             **)(this + 8);
  while (pmVar2 != (map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                    *)0x0) {
    if (*(int *)(pmVar2 + 0x10) < *(int *)param_1) {
      pmVar2 = *(map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 **)(pmVar2 + 0xc);
    }
    else {
      pmVar1 = pmVar2;
      pmVar2 = *(map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
                 **)(pmVar2 + 8);
    }
  }
  if ((this + 4 == pmVar1) || (*(int *)param_1 < *(int *)(pmVar1 + 0x10))) {
    std::__throw_out_of_range("map::at");
    pmVar1 = extraout_r2;
  }
  return pmVar1 + 0x14;
}
