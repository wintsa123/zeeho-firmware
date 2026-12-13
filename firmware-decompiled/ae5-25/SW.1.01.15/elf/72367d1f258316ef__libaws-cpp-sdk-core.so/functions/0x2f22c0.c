// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x2f22c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uint param_1,
          uchar *param_2,StlAllocator *param_3)

{
  vector(this,param_1,param_2,param_3);
  return;
}
