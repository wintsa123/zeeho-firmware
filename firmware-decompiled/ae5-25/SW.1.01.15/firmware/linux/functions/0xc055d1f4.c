// 功能：Unicode 字符输出核心：若有待组合死键先 handle_diacr，再按 UTF-8 或 8 位控制台模式输出字符；处于死键状态时记录待组合码点。
// 名称：k_unicode.part.0
// 地址：0xc055d1f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void k_unicode_part_0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (_DAT_c0848500 != 0) {
    param_2 = handle_diacr();
  }
  if (DAT_c0848338 == '\0') {
    if ((*(byte *)(DAT_c081dc24 + 3) & 0x70) == 0x30) {
      to_utf8(param_1,param_2,0x30,param_4);
      return;
    }
    iVar1 = conv_uni_to_8bit(param_2);
    if (iVar1 != -1) {
      put_queue(param_1,iVar1);
      return;
    }
  }
  else {
    DAT_c0848338 = '\0';
    _DAT_c0848500 = param_2;
  }
  return;
}
