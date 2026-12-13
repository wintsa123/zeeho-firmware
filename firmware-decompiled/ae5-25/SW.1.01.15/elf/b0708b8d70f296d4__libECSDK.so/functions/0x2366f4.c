// 功能：将调用转交给 what，不传入参数。
// 名称：what
// 地址：0x2366f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* what() const */

void std::exception::what(void)

{
  what();
  return;
}
