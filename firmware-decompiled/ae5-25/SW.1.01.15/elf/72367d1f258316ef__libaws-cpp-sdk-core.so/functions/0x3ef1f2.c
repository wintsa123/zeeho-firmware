// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0x3ef1f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::capacity() const */

int __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::capacity
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          )

{
  return *(int *)(this + 0xc) - *(int *)(this + 4) >> 2;
}
