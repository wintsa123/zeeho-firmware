// 功能：功能未能确认；可见将 0 写入 DAT_003727cc 的操作。
// 名称：ssleay_rand_bytes_from_system
// 地址：0x1d1930
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ssleay_rand_bytes_from_system(undefined4 param_1,undefined4 param_2)

{
  DAT_003727cc = 0;
  (*(code *)&LAB_000e2bb8)(param_1,param_2,0,0);
  return;
}
