// 功能：实现 nl80211_del_key：处理相关业务逻辑；调用 FUN_00022824、mutex_lock、mutex_unlock，操作全局量 LAB_00022978、LAB_00022a36，按多分支选择处理路径，读写参数对象字段。
// 名称：nl80211_del_key
// 地址：0x22950
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_del_key(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_38 [20];
  uint local_24;
  uint local_20;

  piVar5 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar1 = FUN_00022824(param_2,auStack_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (local_20 != 0xffffffff) goto LAB_00022978;
LAB_00022a36:
    iVar1 = 0;
    local_20 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
    if (local_20 == 0xffffffff) {
      if (iVar1 == 0) goto LAB_00022a36;
      local_20 = 1;
    }
    else {
LAB_00022978:
      if (1 < local_20) {
        return -0x16;
      }
    }
  }
  if (*(int *)(*piVar5 + 0x20) == 0) {
    return -0x5f;
  }
  mutex_lock(*(int *)(iVar4 + 0x1cc) + 0x20);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  switch(*(undefined4 *)(iVar2 + 4)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    if (local_20 == 0 && iVar1 != 0) {
      if ((piVar5[0x59] & 0x100U) == 0) {
        iVar1 = -2;
      }
      else {
        iVar1 = -0x16;
      }
    }
    else {
      iVar1 = -0x16;
    }
    goto LAB_000229ca;
  case 1:
  case 2:
  case 8:
    if (*(int *)(iVar2 + 0x8c) == 0) {
      if ((local_20 == 0) && (iVar1 != 0)) {
        if ((piVar5[0x59] & 0x100U) == 0) {
          iVar1 = -2;
        }
        else {
          iVar1 = -0x43;
        }
      }
      else {
        iVar1 = -0x43;
      }
      goto LAB_000229ca;
    }
  }
  uVar3 = local_20;
  if (iVar1 != 0 && local_20 == 0) {
    if (-1 < piVar5[0x59] << 0x17) {
      iVar1 = -2;
      goto LAB_000229ca;
    }
    uVar3 = 0;
  }
  iVar1 = (**(code **)(*piVar5 + 0x20))(piVar5 + 0x50,iVar4,local_24 & 0xff,uVar3 == 1,iVar1);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if (iVar1 == 0) {
    if (local_24 == (int)*(char *)(iVar2 + 0x248)) {
      *(undefined1 *)(iVar2 + 0x248) = 0xff;
      mutex_unlock(*(int *)(iVar4 + 0x1cc) + 0x20);
      return 0;
    }
    if (local_24 == (int)*(char *)(iVar2 + 0x249)) {
      *(undefined1 *)(iVar2 + 0x249) = 0xff;
      iVar2 = *(int *)(iVar4 + 0x1cc);
    }
  }
LAB_000229ca:
  mutex_unlock(iVar2 + 0x20);
  return iVar1;
}
