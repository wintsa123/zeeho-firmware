// 功能：使用 kstrdup 复制传入的 srcversion 字符串并保存到模块 modinfo 的 +0x84 字段。
// 名称：setup_modinfo_srcversion
// 地址：0xc0452968
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_modinfo_srcversion(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = kstrdup(param_2,0x24000c0);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  return;
}
