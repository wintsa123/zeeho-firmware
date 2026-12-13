// 功能：功能未能确认；可见对 coprocessor_movefromRt、ExclusiveAccess 的调用。
// 名称：FUN_41db6c68
// 地址：0x41db6c68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41db6c68(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  code *pcStack_8180;
  int *local_817c;
  undefined4 auStack_8170 [15];
  int local_8134;
  undefined4 local_8128;
  undefined1 *local_8114;
  int local_8104;
  undefined4 local_80d8;
  undefined1 auStack_80d0 [12];
  undefined1 *local_80c4;
  undefined1 *local_80c0;
  undefined1 *local_80bc;
  int *local_803c;
  undefined1 auStack_8028 [32768];
  undefined1 auStack_28 [4];

  local_8104 = FUN_41dbcfcc(param_1,1);
  if (local_8104 != 1) {
    return 0xffffffff;
  }
  local_80bc = auStack_28;
  local_8134 = param_1[0xf];
  local_8114 = auStack_80d0;
  local_80c4 = auStack_8028;
  auStack_8170[0] = 0xfbad8004;
  local_8128 = 0;
  local_80d8 = 0x41e5fc5c;
  local_80c0 = local_80c4;
  local_803c = param_1;
  uVar2 = FUN_41db4e70(auStack_8170,param_2,param_3,param_4);
  iVar1 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    pcStack_8180 = funlockfile;
    local_817c = param_1;
    if (-1 < *param_1 << 0x10) goto LAB_41db6d04;
LAB_41db6dd0:
    iVar5 = *(int *)(local_8114 + 0x10) - *(int *)(local_8114 + 0xc);
    if (iVar5 < 1) goto LAB_41db6d7c;
LAB_41db6d42:
    iVar4 = param_1[0x26];
    if (0x5e7 < iVar4 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    iVar4 = (**(code **)(iVar4 + 0x1c))(param_1,*(undefined4 *)(local_8114 + 0xc),iVar5 >> 2);
    if (iVar4 != iVar5 >> 2) {
      uVar2 = 0xffffffff;
    }
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&pcStack_8180,funlockfile,param_1);
    if (*param_1 << 0x10 < 0) goto LAB_41db6dd0;
LAB_41db6d04:
    piVar3 = (int *)param_1[0x12];
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar3[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar3);
        bVar6 = *piVar3 == 0;
        if (!bVar6) goto LAB_41db6d2a;
        bVar6 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar6);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41db6d2a:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar3 = (int *)param_1[0x12];
      piVar3[2] = iVar5 + -0x4c0;
    }
    iVar5 = *(int *)(local_8114 + 0x10);
    iVar4 = *(int *)(local_8114 + 0xc);
    piVar3[1] = piVar3[1] + 1;
    iVar5 = iVar5 - iVar4;
    if (0 < iVar5) goto LAB_41db6d42;
  }
  if (-1 < *param_1 << 0x10) {
    piVar3 = (int *)param_1[0x12];
    iVar5 = piVar3[1];
    piVar3[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar3[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar6 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar6);
      *piVar3 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar3,0x81,1);
      }
    }
  }
LAB_41db6d7c:
  if (iVar1 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&pcStack_8180,0);
  }
  return uVar2;
}
