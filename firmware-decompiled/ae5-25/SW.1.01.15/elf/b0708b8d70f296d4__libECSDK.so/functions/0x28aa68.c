// 功能：实现 getloc：处理相关业务逻辑；调用 std::streambuf::getloc、locale::locale，返回处理结果。
// 名称：getloc
// 地址：0x28aa68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::getloc() const */

void std::streambuf::getloc(void)

{
  locale *in_r0;
  int in_r1;

  locale::locale(in_r0,(locale *)(in_r1 + 0x1c));
  return;
}
