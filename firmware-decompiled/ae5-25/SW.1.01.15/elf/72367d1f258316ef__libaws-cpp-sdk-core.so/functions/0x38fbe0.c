// 功能：DefaultCRTLogSystem::Log：按级别与格式化文本生成日志行并写入 CRT 日志输出，使用互斥锁保证线程安全。
// 名称：Log
// 地址：0x38fbe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultCRTLogSystem::Log(Aws::Utils::Logging::LogLevel, char const*, char
   const*, std::__va_list) */

void __thiscall
Aws::Utils::Logging::DefaultCRTLogSystem::Log
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int *piVar1;

  piVar1 = (int *)GetLogSystem();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2,param_3,param_4,param_5);
  }
  return;
}
