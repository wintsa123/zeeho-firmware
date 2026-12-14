// 功能：查询 CPU 特性：若未初始化先读取辅助向量，仅特性编号5按全局 HWCAP/HWCAP2 对应位测试是否支持，其余编号返回不支持。
// 名称：aws_cpu_has_feature
// 地址：0x559f58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_cpu_has_feature(int param_1)

{
  bool bVar1;

  if (DAT_00692988 != '\x01') {
    FUN_00559f20();
  }
  if (param_1 == 5) {
    bVar1 = (s_check_cap._44_4_ & (&DAT_00692980)[s_check_cap._40_4_]) != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
