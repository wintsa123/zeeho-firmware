// 功能：重置 vc。
// 名称：reset_vc
// 地址：0xc055a49c
// 组件：Linux
// 反编译器：Ghidra 12.2

void reset_vc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  undefined4 uStack_10;

  *(undefined1 *)(param_1 + 0xdc) = 0;
  uStack_10 = param_4;
  vt_reset_unicode(*(undefined2 *)(param_1 + 0xa8));
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  put_pid(*(undefined4 *)(param_1 + 0x168));
  *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x168) = 0;
  uVar1 = *(uint *)(((uint)&uStack_10 & 0xffffe000) + 4);
  if ((uVar1 & 0x1fff00) == 0) {
    reset_palette(param_1,extraout_r1,uVar1,uStack_10);
    return;
  }
  return;
}
