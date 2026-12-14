// 功能：ECSDKFrameworkImpl::getECConnectStatus，读取多项连接状态并输出。
// 名称：getECConnectStatus
// 地址：0x5dd5c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::getECConnectStatus() */

void ECSDKFrameWork::ECSDKFrameworkImpl::getECConnectStatus(void)

{
  int in_r0;
  int in_r1;

  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(bool *)in_r0 = *(char *)(in_r1 + 0x88) != '\0';
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(bool *)(in_r0 + 1) = *(char *)(in_r1 + 0x89) != '\0';
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(bool *)(in_r0 + 2) = *(char *)(in_r1 + 0x8a) != '\0';
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(bool *)(in_r0 + 3) = *(char *)(in_r1 + 0x8b) != '\0';
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(bool *)(in_r0 + 4) = *(char *)(in_r1 + 0x8e) != '\0';
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(bool *)(in_r0 + 5) = *(char *)(in_r1 + 0x8f) != '\0';
  return;
}
