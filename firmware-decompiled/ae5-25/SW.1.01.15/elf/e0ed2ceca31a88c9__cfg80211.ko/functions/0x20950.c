// 功能：实现 nl80211_register_mgmt：初始化、分配或创建对象并建立所需关联；调用 cfg80211_mlme_register_mgmt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_register_mgmt
// 地址：0x20950
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_register_mgmt(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;

  puVar4 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x16c);
  if (puVar4 == (ushort *)0x0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x194);
    if (iVar3 == 0) {
      uVar2 = 0xd0;
    }
    else {
      uVar2 = *(undefined2 *)(iVar3 + 4);
    }
    uVar5 = *(uint *)(*(int *)(param_2 + 0x1c) + 4);
    if (uVar5 < 5) {
      if (uVar5 == 0) {
        return 0xffffffa1;
      }
    }
    else if (3 < uVar5 - 7) {
      return 0xffffffa1;
    }
    if (*(int *)(**(int **)(param_2 + 0x18) + 0xf8) == 0) {
      return 0xffffffa1;
    }
    uVar1 = cfg80211_mlme_register_mgmt
                      (*(int *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 4),uVar2,puVar4 + 2,
                       *puVar4 - 4);
  }
  return uVar1;
}
