// 功能：实现 nl80211_tdls_mgmt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffa1、0x124、0x220，返回处理结果。
// 名称：nl80211_tdls_mgmt
// 地址：0x17f88
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_tdls_mgmt(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;

  piVar1 = *(int **)(param_2 + 0x18);
  if (-1 < piVar1[0x59] << 0x10) {
    return 0xffffffa1;
  }
  if (*(code **)(*piVar1 + 0x124) == (code *)0x0) {
    uVar3 = 0xffffffa1;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x14);
    if ((((*(int *)(iVar2 + 0x220) == 0) || (*(int *)(iVar2 + 0x120) == 0)) ||
        (*(int *)(iVar2 + 0x224) == 0)) ||
       ((puVar4 = *(ushort **)(iVar2 + 0xa8), puVar4 == (ushort *)0x0 ||
        (*(int *)(iVar2 + 0x18) == 0)))) {
      uVar3 = 0xffffffea;
    }
    else {
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x32c) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x32c) + 4);
      }
      uVar3 = (**(code **)(*piVar1 + 0x124))
                        (piVar1 + 0x50,*(undefined4 *)(param_2 + 0x1c),*(int *)(iVar2 + 0x18) + 4,
                         *(undefined1 *)(*(int *)(iVar2 + 0x220) + 4),
                         *(undefined1 *)(*(int *)(iVar2 + 0x224) + 4),
                         *(undefined2 *)(*(int *)(iVar2 + 0x120) + 4),uVar3,
                         *(int *)(iVar2 + 0x33c) != 0,puVar4 + 2,*puVar4 - 4);
    }
  }
  return uVar3;
}
