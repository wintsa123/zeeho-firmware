// 功能：通过过程链接表转发对 std::filebuf::close 的调用。
// 名称：close
// 地址：0xe7f18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::filebuf::close(filebuf *this)

{
  close(this);
  return;
}
