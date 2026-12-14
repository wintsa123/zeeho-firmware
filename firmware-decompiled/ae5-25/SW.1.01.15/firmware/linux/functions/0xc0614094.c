// 功能：在 MTD 坏块表中标记指定块为坏块：置位 BBT 位图、调用底层 block_markbad 回调，并把块偏移表项写成 0xffffffff。
// 名称：mark_bbt_block_bad
// 地址：0xc0614094
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_bbt_block_bad(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  *(byte *)(*(int *)(param_1 + 0x568) + ((int)param_4 >> 2)) =
       (byte)(1 << ((param_4 & 3) << 1)) |
       *(byte *)(*(int *)(param_1 + 0x568) + ((int)param_4 >> 2));
  uVar3 = *(uint *)(param_1 + 0x2a4);
  uVar2 = param_4 << (uVar3 - 0x20 & 0xff);
  iVar1 = (**(code **)(param_1 + 0x25c))
                    (param_1,uVar2,param_4 << (uVar3 & 0xff),
                     param_4 >> (0x20 - uVar3 & 0xff) |
                     ((int)param_4 >> 0x1f) << (uVar3 & 0xff) | uVar2);
  if (iVar1 != 0) {
    printk(&DAT_c076eb8c,iVar1,param_4);
  }
  *(undefined4 *)(param_2 + param_3 * 4 + 4) = 0xffffffff;
  return;
}
