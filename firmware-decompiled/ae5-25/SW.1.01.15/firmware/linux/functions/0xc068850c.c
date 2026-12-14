// 功能：初始化CUBIC拥塞控制状态：epoch、last_max_cwnd、delay_min等归零并设置初始参数。
// 名称：bictcp_init
// 地址：0xc068850c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068853e) */
/* WARNING: Removing unreachable block (ram,0xc0688542) */
/* WARNING: Removing unreachable block (ram,0xc0688546) */

void bictcp_init(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_30;
  uint uStack_2c;

  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 800) = 0;
  *(undefined4 *)(param_1 + 0x324) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  *(undefined4 *)(param_1 + 0x330) = 0;
  *(undefined1 *)(param_1 + 0x337) = 0;
  *(undefined4 *)(param_1 + 0x310) = 0;
  ktime_get_with_offset(&uStack_30,0);
  uVar3 = (int)uStack_2c >> 0x1f;
  uVar4 = (uVar3 ^ uStack_30) - uVar3;
  uVar5 = ((uVar3 ^ uStack_2c) - uVar3) - (uint)((uVar3 ^ uStack_30) < uVar3);
  uVar1 = (ulonglong)uVar4 * 0x431bde82 + ((ulonglong)uVar4 * 0xd7b634db >> 0x20);
  uVar3 = (uint)(uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)uVar5 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar5 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
  uVar3 = (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) << 0xe;
  if ((int)uStack_2c < 0) {
    uVar3 = -uVar3;
  }
  *(uint *)(param_1 + 0x340) = uVar3;
  *(uint *)(param_1 + 0x338) = uVar3;
  *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 900);
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(undefined1 *)(param_1 + 0x336) = 0;
  return;
}
