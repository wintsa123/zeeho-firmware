// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0x338df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >::end() const
    */

int __thiscall
std::initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::end
          (initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 8 + iVar1;
}
