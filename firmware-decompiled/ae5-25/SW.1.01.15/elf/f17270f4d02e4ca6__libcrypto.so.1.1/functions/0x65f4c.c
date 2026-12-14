// 功能：能力字的位 1 置位时尾调 0x66006 读取计时器，否则直接以 r0 为零返回。
// 名称：FUN_00065f4c
// 地址：0x65f4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00065f4c(void)

{
  if ((DAT_001dc920 & 2) == 0) {
    return;
  }
  FUN_00066006();
  return;
}
