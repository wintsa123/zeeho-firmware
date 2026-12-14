// 功能：QR 掩膜生成函数：按 (row/2 + col/3)%2==0 翻转未保留单元并统计。
// 名称：FUN_41ea7936
// 地址：0x41ea7936
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea7936(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = 0;
  for (iVar4 = 0; iVar4 < (int)param_1; iVar4 = iVar4 + 1) {
    uVar2 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_2 + uVar2);
      if (-1 < *(char *)(param_2 + uVar2)) {
        uVar3 = ((int)*(char *)(param_2 + uVar2) ^ ~((iVar4 >> 1) + uVar2 / 3) & 1) & 0xff;
      }
      *(char *)(param_3 + uVar2) = (char)uVar3;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + (uVar3 & 1);
    } while (param_1 != uVar2);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar1;
}
