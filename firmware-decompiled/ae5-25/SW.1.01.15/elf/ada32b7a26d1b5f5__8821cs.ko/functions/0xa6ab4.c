// 功能：实现 rtw_dm_get_min_rssi：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2c0、0x159、0xffff00。
// 名称：rtw_dm_get_min_rssi
// 地址：0xa6ab4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_dm_get_min_rssi(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x14);
  piVar2 = (int *)(iVar7 + 0x2c0);
  pbVar6 = (byte *)(iVar7 + 0x159);
  uVar1 = 0x7f;
  do {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    if (((iVar5 != 0) && ((*pbVar6 & 1) != 0)) &&
       (((*(uint *)(iVar5 + 0x20) & 0xffff00) != 0xffff00 ||
        (((*(char *)(iVar5 + 0x23) != -1 || (*(short *)(iVar5 + 0x24) != -1)) ||
         (*(char *)(iVar5 + 0x26) != -1)))))) {
      uVar4 = (uint)*(char *)(iVar5 + 0x30);
      uVar3 = ~uVar4 >> 0x1f;
      if ((int)uVar1 <= (int)uVar4) {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        uVar1 = uVar4;
      }
    }
    pbVar6 = pbVar6 + 1;
  } while (piVar2 != (int *)(iVar7 + 0x340));
  if (uVar1 == 0x7f) {
    uVar1 = 0;
  }
  return uVar1;
}
