// 功能：实现 utf8_to_utf16_length：检查条件或比较数据并返回判断结果；调用 FUN_0001d8f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
