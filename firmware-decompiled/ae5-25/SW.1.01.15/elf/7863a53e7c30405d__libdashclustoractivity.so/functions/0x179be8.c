// 功能：二维码掩码函数（无计分版本）Mask_mask1：对非功能模块在行号 i 为偶数时取反，不返回计数。
// 名称：FUN_00179be8
// 地址：0x179be8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00179be8(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  pbVar1 = (byte *)(param_3 + param_1);
  for (uVar2 = 0xffffffff; (int)~uVar2 < param_1; uVar2 = uVar2 - 1) {
    pbVar6 = (byte *)(param_2 + -1);
    pbVar4 = pbVar1 + -param_1;
    do {
      pbVar6 = pbVar6 + 1;
      bVar3 = *pbVar6;
      if (-1 < (char)bVar3) {
        bVar3 = bVar3 ^ (byte)uVar2 & 1;
      }
      pbVar5 = pbVar4 + 1;
      *pbVar4 = bVar3;
      pbVar4 = pbVar5;
    } while (pbVar5 != pbVar1);
    param_2 = param_2 + param_1;
    pbVar1 = pbVar1 + -param_1 + param_1 * 2;
  }
  return;
}
