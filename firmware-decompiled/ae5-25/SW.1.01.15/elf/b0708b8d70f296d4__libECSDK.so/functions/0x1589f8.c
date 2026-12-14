// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_001587e0、FUN_0015861c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001589f8
// 地址：0x1589f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001589f8(int param_1,int param_2)

{
  int iVar1;

  *(undefined1 *)(param_2 + 0x7d) = 3;
  *(undefined1 *)(param_2 + 4) = 2;
  if ((*(char *)(param_2 + 0x7e) == '\b') &&
     (-1 < *(int *)(param_1 + 0xdc) - *(int *)(param_2 + 0xb8))) {
    FUN_001587e0();
    return;
  }
  *(undefined1 *)(param_2 + 0x7e) = 8;
  iVar1 = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0xb4) = mDNSPlatformOneSecond;
  *(int *)(param_2 + 0xb8) = iVar1 * 9 + *(int *)(param_1 + 0xdc);
  FUN_0015861c(param_1,param_2);
  return;
}
