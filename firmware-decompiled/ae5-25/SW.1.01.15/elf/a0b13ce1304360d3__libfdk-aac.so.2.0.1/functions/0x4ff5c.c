// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ff5c
// 地址：0x4ff5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ff5c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  int iVar6;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return 0;
  }
  cVar5 = '\x7f';
  uVar4 = 0;
  pbVar3 = param_1;
  while( true ) {
    pbVar1 = pbVar3 + 0x14;
    uVar4 = uVar4 + 1;
    pbVar3 = pbVar3 + 0x14;
    if (*(char *)(*(int *)pbVar1 + 0x15) <= cVar5) {
      cVar5 = *(char *)(*(int *)pbVar1 + 0x15);
    }
    if (uVar2 == uVar4) break;
    if (uVar4 == 0x13) {
      return 0xfffff830;
    }
  }
  iVar6 = 0;
  pbVar3 = param_1;
  while( true ) {
    iVar6 = iVar6 + 1;
    if (*(char *)(*(int *)(pbVar3 + 0x14) + 0x15) == cVar5) {
      if (0x12 < *param_2) {
        return 0xfffff830;
      }
      memcpy(param_2 + (short)(ushort)*param_2 * 0x14 + 4,pbVar3 + 4,0x14);
      *param_2 = *param_2 + 1;
      uVar2 = (uint)*param_1;
    }
    pbVar3 = pbVar3 + 0x14;
    if ((int)uVar2 <= iVar6) break;
    if (iVar6 == 0x13) {
      return 0xfffff830;
    }
  }
  return 0;
}
