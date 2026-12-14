// 功能：实现 cfg80211_wext_siwencode：处理相关业务逻辑；调用 software_udf、__memzero、mutex_lock、FUN_0002bd58、mutex_unlock，操作全局量 LAB_0002c72a、LAB_0002c7be，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wext_siwencode
// 地址：0x2c6dc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_siwencode(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_34 [2];
  uint local_2c;
  undefined4 local_24;

  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar2 = *piVar6;
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c804);
    (*pcVar1)();
  }
  piVar7 = (int *)(iVar2 + -0x140);
  if ((((1 < piVar6[1] - 1U) || (iVar3 = *piVar7, *(int *)(iVar3 + 0x20) == 0)) ||
      (*(int *)(iVar3 + 0x18) == 0)) || (*(int *)(iVar3 + 0x24) == 0)) {
    return -0x5f;
  }
  uVar4 = (uint)*(ushort *)(param_3 + 6);
  if ((*(ushort *)(param_3 + 6) & 0xff) == 0) {
    uVar5 = (int)(char)piVar6[0x92] & ~((int)(char)piVar6[0x92] >> 0x1f);
    if (-1 < (int)(uVar4 << 0x10)) goto LAB_0002c72a;
LAB_0002c7be:
    iVar3 = 1;
LAB_0002c734:
    __memzero(local_34,0x14);
    local_2c = (uint)*(ushort *)(param_3 + 4);
    if (local_2c == 5) {
      local_24 = 0xfac01;
    }
    else if (local_2c == 0xd) {
      local_24 = 0xfac05;
    }
    else if (iVar3 == 0) goto LAB_0002c80c;
    iVar2 = piVar6[0x92];
    local_34[0] = param_4;
    mutex_lock(*(int *)(param_1 + 0x1cc) + 0x20);
    iVar2 = FUN_0002bd58(piVar7,param_1,0,0,iVar3,(char)iVar2 == -1,uVar5,local_34);
    mutex_unlock(*(int *)(param_1 + 0x1cc) + 0x20);
  }
  else {
    uVar5 = (uVar4 & 0xff) - 1;
    if (uVar5 < 4) {
      if ((int)(uVar4 << 0x10) < 0) goto LAB_0002c7be;
LAB_0002c72a:
      iVar3 = 0;
      if (*(short *)(param_3 + 4) == 0) {
        mutex_lock(piVar6 + 8);
        if ((piVar6[0x23] == 0) ||
           (iVar2 = (**(code **)(*piVar7 + 0x24))(iVar2,param_1,uVar5 & 0xff,1,1), iVar2 == 0)) {
          iVar2 = 0;
          *(char *)(piVar6 + 0x92) = (char)uVar5;
        }
        mutex_unlock(piVar6 + 8);
        return iVar2;
      }
      goto LAB_0002c734;
    }
LAB_0002c80c:
    iVar2 = -0x16;
  }
  return iVar2;
}
