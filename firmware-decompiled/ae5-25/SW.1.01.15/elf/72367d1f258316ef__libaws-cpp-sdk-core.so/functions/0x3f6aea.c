// 功能：功能未能确认。
// 名称：GetConnection
// 地址：0x3f6aea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::GetConnection() const */

undefined4 __thiscall Aws::Crt::Http::HttpStream::GetConnection(HttpStream *this)

{
  undefined4 uVar1;

  uVar1 = std::
          __shared_ptr_access<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x10));
  return uVar1;
}
