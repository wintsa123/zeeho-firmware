// 功能：QR 掩膜生成函数：按 (row*col)%2 与 (row*col)%3 组合条件翻转未保留单元并统计。
// 名称：FUN_41ea7990
// 地址：0x41ea7990
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea7990(int param_1,int param_2,int param_3)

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
