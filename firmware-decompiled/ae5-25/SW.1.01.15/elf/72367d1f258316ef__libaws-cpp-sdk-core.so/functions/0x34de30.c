// 功能：析构 TempFile 对象。
// 名称：~TempFile
// 地址：0x34de30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* virtual thunk to Aws::Utils::TempFile::~TempFile() */

void __thiscall Aws::Utils::TempFile::~TempFile(TempFile *this)

{
  ~TempFile(this + *(int *)(*(int *)this + -0xc));
  return;
}
