// 功能：实现 nl80211_update_ft_ies：设置、写入或发送数据；调用 __memzero，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nl80211_update_ft_ies
// 地址：0x182fc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_update_ft_ies(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 local_24 [2];
  ushort *local_20;
  int local_1c;

  piVar5 = *(int **)(param_2 + 0x18);
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(*piVar5 + 0x148) == 0) {
    uVar6 = 0xffffffa1;
  }
  else {
    if ((*(int *)(*(int *)(param_2 + 0x14) + 0x2c4) != 0) &&
       (puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8), puVar1 != (ushort *)0x0)) {
      puVar2 = puVar1 + 2;
      iVar4 = *puVar1 - 4;
      while( true ) {
        if (iVar4 == 0) {
          __memzero(local_24,0xc);
          puVar1 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8);
          local_24[0] = *(undefined2 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x2c4) + 4);
          local_20 = puVar1 + 2;
          local_1c = *puVar1 - 4;
          uVar6 = (**(code **)(*piVar5 + 0x148))(piVar5 + 0x50,uVar6,local_24);
          return uVar6;
        }
        if (iVar4 < 2) break;
        uVar3 = (uint)*(byte *)((int)puVar2 + 1);
        puVar2 = (ushort *)((int)puVar2 + uVar3 + 2);
        if (iVar4 + -2 < (int)uVar3) break;
        iVar4 = (iVar4 + -2) - uVar3;
      }
    }
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
