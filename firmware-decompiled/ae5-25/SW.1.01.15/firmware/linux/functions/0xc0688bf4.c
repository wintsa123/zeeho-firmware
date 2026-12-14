// 功能：CUBIC状态切换处理：Open/Disorder/CWR/Loss切换时重置epoch与last_max_cwnd，并记录状态。
// 名称：bictcp_state
// 地址：0xc0688bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bictcp_state(int param_1,int param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_30;
  uint uStack_2c;

  if (param_2 != 4) {
    return;
  }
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
  *(undefined4 *)(param_1 + 0x344) = 0;
  *(uint *)(param_1 + 0x338) = uVar3;
  *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 900);
  *(undefined1 *)(param_1 + 0x336) = 0;
  return;
}
