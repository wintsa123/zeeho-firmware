// 功能：功能未能确认；可见对 getauxval 的调用。
// 名称：FUN_00559f20
// 地址：0x559f20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00559f20(void)

{
  DAT_00692980 = getauxval(0x10);
  DAT_00692984 = getauxval(0x1a);
  DAT_00692988 = 1;
  return;
}
