// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,true>
// 地址：0x1bb480
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
tuple<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,true>
          (tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *this,uchar **param_1,
          ArrayDeleter *param_2)

{
  tuple<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,true>(this,param_1,param_2);
  return;
}
