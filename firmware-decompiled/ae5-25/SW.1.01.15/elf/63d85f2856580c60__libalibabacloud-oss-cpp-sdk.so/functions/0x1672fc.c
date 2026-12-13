// 功能：通过过程链接表转发对 std::unique_ptr::operator[] 的调用。
// 名称：operator[]
// 地址：0x1672fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::operator[]
          (unique_ptr<bool[],std::default_delete<bool[]>> *this,uint param_1)

{
  operator[](this,param_1);
  return;
}
