// 功能：推进 TSO 分段数据状态：扣减当前分段剩余长度、前移数据指针并累加 TCP 序号；当前分片耗尽时从 skb_shared_info 的分片数组切换到下一分片并计算其虚拟地址。
// 名称：tso_build_data
// 地址：0xc0639fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tso_build_data(int param_1,int *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;

  iVar3 = param_2[2];
  param_2[2] = iVar3 - param_3;
  param_2[4] = param_2[4] + param_3;
  param_2[1] = param_3 + param_2[1];
  iVar2 = _DAT_c08424f8;
  if (iVar3 - param_3 == 0) {
    pbVar4 = *(byte **)(param_1 + 0xa0);
    iVar3 = *param_2;
    if (iVar3 < (int)(uint)*pbVar4) {
      param_2[2] = (uint)*(ushort *)(pbVar4 + iVar3 * 8 + 0x2e);
      iVar5 = *(int *)(pbVar4 + iVar3 * 8 + 0x28);
      uVar1 = *(ushort *)(pbVar4 + iVar3 * 8 + 0x2c);
      *param_2 = iVar3 + 1;
      param_2[1] = (iVar5 - iVar2 >> 5) * 0x1000 + 0x7f000000 + (uint)uVar1;
    }
  }
  return;
}
