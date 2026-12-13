// 功能：构造 stdio_filebuf 对象。
// 名称：stdio_filebuf
// 地址：0x28c108
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::stdio_filebuf(_IO_FILE*,
   std::_Ios_Openmode, unsigned int) */

stdio_filebuf<char,std::char_traits<char>> * __thiscall
__gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
          (stdio_filebuf<char,std::char_traits<char>> *this,undefined4 param_1,undefined4 param_3,
          undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  std::filebuf::filebuf((filebuf *)this);
  *(undefined ***)this = &PTR__stdio_filebuf_00328a20;
  std::__basic_file<char>::sys_open
            ((__basic_file<char> *)(this + 0x38),param_1,param_3,&PTR__stdio_filebuf_00328a20,uVar2)
  ;
  iVar1 = std::__basic_file<char>::is_open((__basic_file<char> *)(this + 0x38));
  if (iVar1 == 0) {
    return this;
  }
  *(undefined4 *)(this + 0x40) = param_3;
  *(undefined4 *)(this + 0x60) = param_4;
  std::filebuf::_M_allocate_internal_buffer((filebuf *)this);
  uVar2 = *(undefined4 *)(this + 0x5c);
  this[0x65] = (stdio_filebuf<char,std::char_traits<char>>)0x0;
  this[0x66] = (stdio_filebuf<char,std::char_traits<char>>)0x0;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}
