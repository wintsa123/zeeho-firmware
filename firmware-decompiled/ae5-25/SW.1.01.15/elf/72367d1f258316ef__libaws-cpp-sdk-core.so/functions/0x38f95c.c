// 功能：清理 CRT 日志重定向状态：取全局共享 CRT 日志实例，断言 p_impl==&s_sdkCrtLogger 后执行底层清理/关闭。
// 名称：FUN_0038f95c
// 地址：0x38f95c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0038f95c(int param_1)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                  ::get((__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                         *)&DAT_00689214);
  if (piVar1 != (int *)0x0) {
    if (*(undefined4 **)(param_1 + 8) != &DAT_0068921c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("logger->p_impl == &s_sdkCrtLogger",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/logging/CRTLogging.cpp"
                    ,0x46,"void Aws::Utils::Logging::s_aws_logger_redirect_clean_up(aws_logger*)");
    }
    (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  return;
}
