// 功能：注册全局共享指针 ClientBootstrap 与 TlsConnectionOptions 的进程退出析构回调，保证静态对象有序销毁
// 名称：FUN_00319708
// 地址：0x319708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00319708(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    __aeabi_atexit(&DAT_0068824c,std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::~shared_ptr,
                   &PTR_LOOP_00671540);
    __aeabi_atexit(&DAT_00688254,std::shared_ptr<Aws::Crt::Io::TlsConnectionOptions>::~shared_ptr,
                   &PTR_LOOP_00671540);
  }
  return;
}
