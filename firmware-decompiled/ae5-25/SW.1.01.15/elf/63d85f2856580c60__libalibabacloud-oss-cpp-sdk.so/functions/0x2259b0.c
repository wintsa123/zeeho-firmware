// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x2259b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::fstream >::construct<std::fstream, std::__cxx11::string
   const&, std::_Ios_Openmode&>(std::fstream*, std::__cxx11::string const&, std::_Ios_Openmode&) */

void __thiscall
__gnu_cxx::new_allocator<std::fstream>::
construct<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
          (new_allocator<std::fstream> *this,fstream *param_1,string *param_2,_Ios_Openmode *param_3
          )

{
  string *psVar1;
  undefined4 *puVar2;
  fstream *pfVar3;
  undefined4 uVar4;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  puVar2 = (undefined4 *)std::forward<std::_Ios_Openmode&>((type *)param_3);
  uVar4 = *puVar2;
  pfVar3 = operator_new(0x11c,param_1);
  std::fstream::fstream(pfVar3,psVar1,uVar4);
  return;
}
