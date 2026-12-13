// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::ofstream,char_const*,std::_Ios_Openmode>
// 地址：0x3e144e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::ofstream >::construct<std::ofstream, char const*,
   std::_Ios_Openmode>(std::ofstream*, char const*&&, std::_Ios_Openmode&&) */

void __thiscall
__gnu_cxx::new_allocator<std::ofstream>::construct<std::ofstream,char_const*,std::_Ios_Openmode>
          (new_allocator<std::ofstream> *this,ofstream *param_1,char **param_2,
          _Ios_Openmode *param_3)

{
  char **ppcVar1;
  undefined4 *puVar2;
  ofstream *poVar3;
  char *pcVar4;
  undefined4 uVar5;

  ppcVar1 = std::forward<char_const*>((type *)param_2);
  pcVar4 = *ppcVar1;
  puVar2 = (undefined4 *)std::forward<std::_Ios_Openmode>((type *)param_3);
  uVar5 = *puVar2;
  poVar3 = operator_new(0x114,param_1);
  std::ofstream::ofstream(poVar3,pcVar4,uVar5);
  return;
}
