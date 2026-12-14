// 功能：实现 cfg80211_mlme_mgmt_tx：处理相关业务逻辑；调用 mutex_lock、mutex_unlock，操作全局量 LAB_0002861a、LAB_00028590，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg80211_mlme_mgmt_tx
// 地址：0x284b4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_mlme_mgmt_tx(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;

  if ((*(int *)(*param_2 + 0x10) == 0) || (*(int *)(*param_1 + 0xf8) == 0)) {
    return 0xffffffa1;
  }
  if (*(uint *)(param_3 + 0x10) < 0x19) {
    return 0xffffffea;
  }
  puVar5 = *(ushort **)(param_3 + 0xc);
  uVar1 = *puVar5;
  if ((uVar1 & 0xc) != 0) {
    return 0xffffffea;
  }
  if (-1 < (int)((uint)(*(ushort *)(*(int *)(*param_2 + 0x10) + param_2[1] * 4) >>
                       ((uVar1 & 0xff) >> 4)) << 0x1f)) {
    return 0xffffffea;
  }
  if (((uVar1 & 0xfc) == 0xd0) && ((char)puVar5[0xc] != '\x04')) {
    piVar6 = param_2 + 8;
    mutex_lock(piVar6);
    switch(param_2[1]) {
    case 1:
    case 2:
    case 8:
      iVar4 = param_2[0x23];
      if (iVar4 == 0) {
LAB_0002861a:
        mutex_unlock(piVar6);
        return 0xffffff95;
      }
      if ((*(int *)(iVar4 + 0x68) != *(int *)(puVar5 + 8) || *(ushort *)(iVar4 + 0x6c) != puVar5[10]
          ) || ((param_2[1] != 1 &&
                (*(int *)(iVar4 + 0x68) != *(int *)(puVar5 + 2) ||
                 *(ushort *)(iVar4 + 0x6c) != puVar5[4])))) goto LAB_0002861a;
      break;
    case 3:
    case 4:
    case 9:
      piVar3 = param_2 + 0xc;
      if (param_2[4] != 0) {
        piVar3 = *(int **)(param_2[4] + 0x1d8);
      }
      if (*piVar3 != *(int *)(puVar5 + 8) || puVar5[10] != *(ushort *)(piVar3 + 1)) {
LAB_00028590:
        mutex_unlock(piVar6);
        return 0xffffffea;
      }
      break;
    default:
      mutex_unlock(piVar6);
      return 0xffffffa1;
    case 7:
      if (*(int *)(puVar5 + 5) != *(int *)(puVar5 + 8) || puVar5[7] != puVar5[10])
      goto LAB_00028590;
    }
    mutex_unlock(piVar6);
  }
  piVar6 = param_2 + 0xc;
  if (param_2[4] != 0) {
    piVar6 = *(int **)(param_2[4] + 0x1d8);
  }
  if (puVar5[7] == *(ushort *)(piVar6 + 1) && *(int *)(puVar5 + 5) == *piVar6) {
    uVar2 = (**(code **)(*param_1 + 0xf8))(param_1 + 0x50,param_2,param_3,param_4);
    return uVar2;
  }
  return 0xffffffea;
}
