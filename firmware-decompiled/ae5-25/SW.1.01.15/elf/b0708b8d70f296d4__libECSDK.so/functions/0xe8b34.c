// 功能：通过过程链接表转发对 ECSDK_MARKUP::FilePos::FileClose 的调用。
// 名称：FileClose
// 地址：0xe8b34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall ECSDK_MARKUP::FilePos::FileClose(FilePos *this)

{
  FileClose(this);
  return;
}
