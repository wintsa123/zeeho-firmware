// 功能：功能未能确认；可见对 ENGINE_remove 的调用。
// 名称：FUN_001cd148
// 地址：0x1cd148
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001cd148(void)

{
  while (DAT_003727a0 != (ENGINE *)0x0) {
    ENGINE_remove(DAT_003727a0);
  }
  return;
}
