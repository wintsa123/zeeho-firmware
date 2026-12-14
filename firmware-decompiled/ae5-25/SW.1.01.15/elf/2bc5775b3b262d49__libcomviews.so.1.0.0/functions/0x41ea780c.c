// 功能：QR 掩膜生成函数：对未保留单元按 (row+col)%2==0 翻转并统计最低位个数。
// 名称：FUN_41ea780c
// 地址：0x41ea780c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea780c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = 0;
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    iVar2 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_2 + iVar2);
      if (-1 < *(char *)(param_2 + iVar2)) {
        uVar3 = (~(iVar4 + iVar2) & 1U ^ (int)*(char *)(param_2 + iVar2)) & 0xff;
      }
      *(char *)(param_3 + iVar2) = (char)uVar3;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + (uVar3 & 1);
    } while (param_1 != iVar2);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar1;
}
