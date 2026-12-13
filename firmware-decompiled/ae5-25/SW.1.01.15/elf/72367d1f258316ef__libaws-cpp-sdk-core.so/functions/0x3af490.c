// 功能：vector：判断是否为空。
// 名称：empty
// 地址：0x3af490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::empty() const */

bool __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::empty
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this)

{
  bool bVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = begin(this);
  local_c = end(this);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
  return bVar1;
}
