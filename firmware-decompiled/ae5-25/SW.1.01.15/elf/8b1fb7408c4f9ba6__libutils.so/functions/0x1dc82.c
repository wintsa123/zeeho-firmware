// 功能：功能未能确认；函数体调用了 FUN_0001d8f0。
// 名称：utf8_to_utf16_length
// 地址：0x1dc82
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int utf8_to_utf16_length(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;

  iVar3 = 0;
  pbVar4 = param_1;
  while (pbVar4 < param_1 + param_2) {
    iVar2 = (0xe5000000U >> ((int)(uint)*pbVar4 >> 3 & 0x1eU) & 3) + 1;
    uVar1 = FUN_0001d8f0(pbVar4,iVar2);
    if (uVar1 < 0x10000) {
      iVar3 = iVar3 + 1;
      pbVar4 = pbVar4 + iVar2;
    }
    else {
      iVar3 = iVar3 + 2;
      pbVar4 = pbVar4 + iVar2;
    }
  }
  if (pbVar4 != param_1 + param_2) {
    iVar3 = -1;
  }
  return iVar3;
}
