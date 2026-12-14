// 功能：QR 掩膜生成函数：按 (row+col)%3==0 翻转未保留单元并统计。
// 名称：FUN_41ea78e0
// 地址：0x41ea78e0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea78e0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
    iVar3 = 0;
    do {
      bVar1 = *(byte *)(param_2 + iVar3);
      bVar2 = *(byte *)(param_2 + iVar3);
      if ((-1 < (char)bVar1) && (__aeabi_idivmod(iVar5 + iVar3,3), bVar2 = bVar1, extraout_r1 == 0))
      {
        bVar2 = bVar1 ^ 1;
      }
      *(byte *)(param_3 + iVar3) = bVar2;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + (bVar2 & 1);
    } while (param_1 != iVar3);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar4;
}
