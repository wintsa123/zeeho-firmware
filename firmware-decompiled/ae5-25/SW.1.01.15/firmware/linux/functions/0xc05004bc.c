// 功能：keyring 的 key chunk 获取回调：根据查询层深度从 key 的哈希/描述数据中取出对应 chunk，供 assoc_array 逐层比较。
// 名称：keyring_get_key_chunk
// 地址：0xc05004bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyring_get_key_chunk(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = param_2 & ~((int)param_2 >> 0x20);
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  iVar2 = (int)uVar4 >> 5;
  uVar4 = param_1[2];
  if (iVar2 == 1) {
    return uVar4 | *param_1 << 8;
  }
  if (iVar2 == 2) {
    iVar5 = 1;
    iVar6 = 3;
    if (uVar4 == 0) {
      return (uint)*(byte *)((int)param_1 + 3);
    }
  }
  else {
    iVar5 = 0;
    iVar6 = 4;
    if (iVar2 == 0) {
      uVar4 = hash_key_type_and_desc();
      return uVar4;
    }
  }
  iVar5 = iVar5 + iVar2 * 4 + -9;
  if (iVar5 < (int)uVar4) {
    uVar1 = 0;
    if ((int)(uVar4 - iVar5) <= iVar6) {
      iVar6 = uVar4 - iVar5;
    }
    pbVar3 = (byte *)(param_1[1] + iVar5 + iVar6);
    do {
      pbVar3 = pbVar3 + -1;
      uVar1 = (uint)*pbVar3 | uVar1 << 8;
    } while (0 < (int)(pbVar3 + ((iVar6 - param_1[1]) - (iVar5 + iVar6))));
    if (iVar2 == 2) {
      uVar1 = (uint)*(byte *)((int)param_1 + 3) | uVar1 << 8;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
