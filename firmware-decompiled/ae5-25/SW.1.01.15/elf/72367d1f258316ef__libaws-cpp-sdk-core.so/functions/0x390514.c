// 功能：FormattedLogSystem::Log：按级别生成前缀并格式化可变参数日志文本，再写入目标日志系统。
// 名称：Log
// 地址：0x390514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::Log(Aws::Utils::Logging::LogLevel, char const*, char
   const*, ...) */

void Aws::Utils::Logging::FormattedLogSystem::Log
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,...)

{
  undefined1 uStack00000000;

  (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4,&param_5);
  return;
}
