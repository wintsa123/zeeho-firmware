// 功能：设置 CRT 日志级别：取全局共享日志实例，为空返回 -1，否则校验 p_impl 并把给定级别写入底层 CRT logger。
// 名称：FUN_0038f9bc
// 地址：0x38f9bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0038f9bc(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)std::
                  __shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                  ::get((__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>
                         *)&DAT_00689214);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(undefined4 **)(param_1 + 8) != &DAT_0068921c) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("logger->p_impl == &s_sdkCrtLogger",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/logging/CRTLogging.cpp"
                    ,0x53,
                    "int Aws::Utils::Logging::s_aws_logger_redirect_set_log_level(aws_logger*, aws_log_level)"
                   );
    }
    (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
