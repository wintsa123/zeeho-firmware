// 功能：AWS 加密抽象层平台清理：关闭已加载的 libcrypto 动态库并释放平台状态；入参 无显式参数，主要调用 dlclose，返回无返回值。
// 名称：aws_cal_platform_clean_up
// 地址：0x546f78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_cal_platform_clean_up(void)

{
  if (DAT_0069296c != 0) {
    dlclose(DAT_0069296c);
  }
  DAT_00692968 = 0;
  return;
}
