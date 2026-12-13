// 功能：功能未能确认。
// 名称：ENGINE_set_flags
// 地址：0x1ccdbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_flags(ENGINE *e,int flags)

{
  *(int *)(e + 0x54) = flags;
  return 1;
}
