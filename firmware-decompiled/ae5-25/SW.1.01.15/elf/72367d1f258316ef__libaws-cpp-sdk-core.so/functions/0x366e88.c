// 功能：把 16 字节 UUID 原始数据转换为 Util::Array<unsigned char> 视图返回。
// 名称：operator.cast.to.Array
// 地址：0x366e88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::UUID::operator Aws::Utils::Array<unsigned char>() const */

UUID * __thiscall Aws::Utils::UUID::operator_cast_to_Array(UUID *this)

{
  uchar *in_r1;

  Array<unsigned_char>::Array((Array<unsigned_char> *)this,in_r1,0x10);
  return this;
}
