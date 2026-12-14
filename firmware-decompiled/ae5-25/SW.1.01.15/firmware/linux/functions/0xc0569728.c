// 功能：在 [start, start+range) 内随机选择一个页对齐地址：修正起止页边界后用 get_random_long 取模偏移。
// 名称：randomize_page
// 地址：0xc0569728
// 组件：Linux
// 反编译器：Ghidra 12.2

uint randomize_page(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;

  if ((param_1 & 0xfff) != 0) {
    iVar2 = param_2 + param_1;
    param_1 = param_1 + 0xfff & 0xfffff000;
    param_2 = iVar2 - param_1;
  }
  if (~param_2 < param_1) {
    param_2 = ~param_1;
  }
  if (param_2 >> 0xc != 0) {
    uVar1 = get_random_long();
    __aeabi_uidivmod(uVar1,param_2 >> 0xc);
    param_1 = param_1 + extraout_r1 * 0x1000;
  }
  return param_1;
}
