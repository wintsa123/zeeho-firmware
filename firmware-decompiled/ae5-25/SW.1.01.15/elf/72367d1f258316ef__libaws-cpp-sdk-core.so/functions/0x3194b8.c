// 功能：功能未能确认；可见对 get 的调用。
// 名称：GetDefaultClientBootstrap
// 地址：0x3194b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::GetDefaultClientBootstrap() */

undefined4 Aws::GetDefaultClientBootstrap(void)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2>::get
                    ((__shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2> *)
                     &DAT_0068824c);
  return uVar1;
}
