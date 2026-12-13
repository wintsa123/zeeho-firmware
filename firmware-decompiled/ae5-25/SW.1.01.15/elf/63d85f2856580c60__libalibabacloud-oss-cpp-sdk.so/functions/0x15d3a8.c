// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x15d3a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::size
          (vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
           *this)

{
  size(this);
  return;
}
