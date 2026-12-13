// 功能：构造 TempFile 对象。
// 名称：TempFile
// 地址：0x34da6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::TempFile::TempFile(char const*, std::_Ios_Openmode) */

TempFile * __thiscall
Aws::Utils::TempFile::TempFile
          (TempFile *this,undefined4 *param_1,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  string asStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [8];

  FUN_0034d864(asStack_34,param_3,0);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,pcVar1,aaStack_1c);
  FStreamWithFileName::FStreamWithFileName
            ((FStreamWithFileName *)this,param_1 + 1,asStack_4c,param_4);
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  std::__cxx11::string::~string(asStack_34);
  *(undefined4 *)this = *param_1;
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = param_1[0xe];
  *(undefined4 *)(this + 8) = param_1[0xf];
  return this;
}
