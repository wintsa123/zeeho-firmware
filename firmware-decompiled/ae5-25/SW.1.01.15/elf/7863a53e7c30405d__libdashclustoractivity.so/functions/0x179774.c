// 功能：二维码掩码函数 Mask_mask5：对非功能模块按 (i*j)%2+(i*j)%3==0 取反，返回暗模块计数。
// 名称：FUN_00179774
// 地址：0x179774
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_00179774(int param_1,int param_2,int param_3)

{
  int extraout_r1;
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;

  iVar3 = 0;
  pbVar2 = (byte *)(param_3 + param_1);
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    pbVar1 = (byte *)(param_2 + -1);
    uVar5 = 0;
    pbVar7 = pbVar2 + -param_1;
    do {
      pbVar1 = pbVar1 + 1;
      bVar6 = *pbVar1;
      if ((-1 < (char)bVar6) && (__aeabi_idivmod(uVar5,3), -(uVar5 & 1) == extraout_r1)) {
        bVar6 = bVar6 ^ 1;
      }
      pbVar8 = pbVar7 + 1;
      *pbVar7 = bVar6;
      uVar5 = uVar5 + iVar4;
      iVar3 = iVar3 + (bVar6 & 1);
      pbVar7 = pbVar8;
    } while (pbVar8 != pbVar2);
    param_2 = param_2 + param_1;
    pbVar2 = pbVar2 + -param_1 + param_1 * 2;
  }
  return iVar3;
}
