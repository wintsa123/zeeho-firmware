// 功能：初始化 user_reserve。
// 名称：init_user_reserve
// 地址：0xc047dc98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_user_reserve(void)

{
  DAT_c0800918 = (_DAT_c0842418 & 0x3fffffff) >> 3;
  if (0x1ffff < DAT_c0800918) {
    DAT_c0800918 = 0x20000;
  }
  return 0;
}
