// 功能：实现 nl80211_update_connect_params：初始化、分配或创建对象并建立所需关联；调用 memset、mutex_lock、mutex_unlock，操作全局量 LAB_0001dc2c，根据条件分支处理，包含循环遍历。
// 名称：nl80211_update_connect_params
// 地址：0x1dbcc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_update_connect_params(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 auStack_f0 [28];
  ushort *local_d4;
  int local_d0;

  memset(auStack_f0,0,0xd8);
  piVar6 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  iVar7 = *(int *)(iVar5 + 0x1cc);
  if (*(int *)(*piVar6 + 0xac) == 0) {
    return 0xffffffa1;
  }
  puVar8 = *(ushort **)(*(int *)(param_2 + 0x14) + 0xa8);
  if (puVar8 == (ushort *)0x0) {
    uVar4 = 0;
  }
  else {
    local_d4 = puVar8 + 2;
    iVar3 = *puVar8 - 4;
    if (iVar3 != 0) {
      if (1 < iVar3) {
        puVar1 = local_d4;
        do {
          uVar2 = (uint)*(byte *)((int)puVar1 + 1);
          puVar1 = (ushort *)((int)puVar1 + uVar2 + 2);
          if (iVar3 + -2 < (int)uVar2) {
            return 0xffffffea;
          }
          iVar3 = (iVar3 + -2) - uVar2;
          if (iVar3 == 0) goto LAB_0001dc2c;
        } while (1 < iVar3);
      }
      return 0xffffffea;
    }
LAB_0001dc2c:
    uVar4 = 1;
    local_d0 = *puVar8 - 4;
  }
  mutex_lock(iVar7 + 0x20);
  if (*(int *)(iVar7 + 0x8c) == 0) {
    uVar4 = 0xffffffbd;
  }
  else {
    uVar4 = (**(code **)(*piVar6 + 0xac))(piVar6 + 0x50,iVar5,auStack_f0,uVar4);
  }
  mutex_unlock(*(int *)(iVar5 + 0x1cc) + 0x20);
  return uVar4;
}
