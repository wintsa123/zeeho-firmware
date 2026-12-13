// 功能：功能未能确认；可见调用方 halmac_init_adapter。
// 名称：FUN_000ba304
// 地址：0xba304
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000ba304(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((uVar1 & 0xffff0000) == 0x10250000) {
    *param_1 = uVar1 & 0xfff;
    return 0;
  }
  if ((uVar1 & 0xffff0000) == 0x10260000) {
    *param_1 = uVar1 & 0xffff | 0x10000;
    return 0;
  }
  *param_1 = 0xffffffff;
  return 0x3b;
}
