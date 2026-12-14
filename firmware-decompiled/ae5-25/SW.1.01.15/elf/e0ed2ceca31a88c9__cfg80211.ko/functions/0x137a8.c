// 功能：实现 ieee80211_get_ratemask：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffea。
// 名称：ieee80211_get_ratemask
// 地址：0x137a8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_get_ratemask(int param_1,int param_2,int param_3,uint *param_4)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_3 - 1U < 0x20) {
    pbVar4 = (byte *)(param_2 + -1);
    pbVar5 = pbVar4 + param_3;
    *param_4 = 0;
    while( true ) {
      pbVar4 = pbVar4 + 1;
      if ((int)*(uint *)(param_1 + 0x10) < 1) break;
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = 0;
      while (psVar1 = (short *)(iVar2 + 4), iVar2 = iVar2 + 0xc,
            *psVar1 != (ushort)((*pbVar4 & 0x7f) * 5)) {
        uVar3 = uVar3 + 1;
        if (uVar3 == *(uint *)(param_1 + 0x10)) {
          return 0xffffffea;
        }
      }
      *param_4 = 1 << (uVar3 & 0xff) | *param_4;
      if (pbVar5 == pbVar4) {
        return 0;
      }
    }
  }
  return 0xffffffea;
}
