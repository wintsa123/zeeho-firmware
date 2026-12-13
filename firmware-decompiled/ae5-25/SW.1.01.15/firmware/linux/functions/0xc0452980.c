// 功能：功能未能确认；可见对 kstrdup 的调用。
// 名称：setup_modinfo_version
// 地址：0xc0452980
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_modinfo_version(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = kstrdup(param_2,0x24000c0);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  return;
}
