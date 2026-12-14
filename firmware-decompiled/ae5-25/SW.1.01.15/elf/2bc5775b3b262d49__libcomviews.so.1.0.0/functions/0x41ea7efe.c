// 功能：微 QR 掩膜生成函数：按 (row+col+(row*col)%3)%2==0 翻转未保留单元。
// 名称：FUN_41ea7efe
// 地址：0x41ea7efe
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea7efe(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char extraout_r1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    iVar5 = 0;
    iVar3 = 0;
    do {
      bVar1 = *(byte *)(param_2 + iVar3);
      bVar2 = *(byte *)(param_2 + iVar3);
      if (-1 < (char)bVar1) {
        __aeabi_idivmod(iVar5,3);
        bVar2 = bVar1 ^ ~((char)iVar3 + (char)iVar4 + extraout_r1) & 1U;
      }
      *(byte *)(param_3 + iVar3) = bVar2;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + iVar4;
    } while (param_1 != iVar3);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return;
}
