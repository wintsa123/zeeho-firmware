// 功能：在IPv6选项缓冲中查找指定TLV：按长度字段遍历并返回目标TLV位置。
// 名称：ipv6_find_tlv
// 地址：0xc06be6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_find_tlv(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = param_2 + 2;
  iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  iVar3 = *(int *)(param_1 + 0x9c) - iVar4;
  if ((iVar1 <= iVar3) &&
     (iVar2 = (*(byte *)(iVar4 + param_2 + 1) + 1) * 8, param_2 + iVar2 <= iVar3)) {
    iVar2 = iVar2 + -2;
    do {
      iVar3 = 1;
      if (*(byte *)(iVar4 + iVar1) == param_3) {
        return iVar1;
      }
      if ((*(byte *)(iVar4 + iVar1) != 0) &&
         (iVar3 = *(byte *)(iVar4 + iVar1 + 1) + 2, iVar2 < iVar3)) {
        return -1;
      }
      iVar2 = iVar2 - iVar3;
      iVar1 = iVar1 + iVar3;
    } while (0 < iVar2);
  }
  return -1;
}
