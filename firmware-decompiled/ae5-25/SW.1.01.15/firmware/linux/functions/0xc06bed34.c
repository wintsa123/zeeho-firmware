// 功能：查找IPv6报文中第一个分片头位置：遍历扩展头累加偏移并返回分片头起点。
// 名称：ip6_find_1stfragopt
// 地址：0xc06bed34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_find_1stfragopt(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;

  iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar6 = *(int *)(param_1 + 0x9c) - iVar4;
  pcVar5 = (char *)(iVar4 + 6);
  *param_2 = pcVar5;
  if (uVar6 < 0x28) {
    return 0xffffffea;
  }
  bVar2 = false;
  uVar3 = 0x28;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '+') {
      bVar2 = true;
    }
    else if (cVar1 == '<') {
      if (bVar2) {
        return uVar3;
      }
    }
    else if (cVar1 != '\0') {
      return uVar3;
    }
    if (uVar6 < uVar3 + 2) {
      return 0xffffffea;
    }
    pcVar5 = (char *)(*(int *)(param_1 + 0xa4) + *(ushort *)(param_1 + 0x98) + uVar3);
    uVar3 = uVar3 + ((byte)pcVar5[1] + 1) * 8;
    if (0xffff < uVar3) {
      return 0xffffffea;
    }
    *param_2 = pcVar5;
  } while (uVar3 <= uVar6);
  return 0xffffffea;
}
