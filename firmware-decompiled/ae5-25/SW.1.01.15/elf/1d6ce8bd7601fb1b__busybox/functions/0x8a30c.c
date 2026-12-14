// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、software_interrupt、FUN_000850cc，操作全局量 LAB_0008a36c、LAB_0008a326，根据条件分支处理。
// 名称：FUN_0008a30c
// 地址：0x8a30c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008a3ba) */

void FUN_0008a30c(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint unaff_r7;
  undefined4 local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;

  puVar4 = &local_38;
  if (param_3 == (undefined4 *)0x0) {
LAB_0008a36c:
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar3 = param_3[1];
    iVar1 = param_3[3];
    if (iVar3 == 0x3fffffff) {
      if (iVar1 == 0x3fffffff) {
        param_3 = (undefined4 *)0x0;
        goto LAB_0008a36c;
      }
LAB_0008a326:
      uVar5 = 0;
    }
    else {
      if (iVar3 + 0xc0000002U < 2) goto LAB_0008a326;
      uVar5 = *param_3;
    }
    if (iVar1 + 0xc0000002U < 2) {
      unaff_r7 = 0;
    }
    else {
      unaff_r7 = param_3[2];
    }
    if (param_3 == (undefined4 *)0x0) goto LAB_0008a36c;
    local_38 = uVar5;
    iStack_34 = iVar3;
    local_30 = unaff_r7;
    iStack_2c = iVar1;
  }
  software_interrupt(0);
  if ((param_1 != -0x26) || (param_4 != 0)) goto LAB_0008a362;
  puVar2 = (undefined4 *)0x0;
  param_4 = unaff_r7;
  if (param_3 == (undefined4 *)0x0) {
LAB_0008a3a2:
    puVar4 = puVar2;
    software_interrupt(0);
  }
  else {
    puVar2 = (undefined4 *)param_3[1];
    param_4 = 999999999;
    if (puVar2 < (undefined4 *)0x3b9aca00) {
      puVar4 = (undefined4 *)param_3[3];
      local_28 = *param_3;
      local_24 = (int)puVar2 / 1000;
      puVar2 = puVar4;
      if (puVar4 < (undefined4 *)0x3b9aca00) {
        local_1c = (int)puVar4 / 1000;
        local_20 = param_3[2];
        puVar2 = &local_28;
        goto LAB_0008a3a2;
      }
    }
    param_4 = (int)puVar2 + 0xc0000002;
    if (param_4 < 2) {
      param_1 = -0x26;
    }
    else {
      param_1 = -0x16;
    }
  }
LAB_0008a362:
  FUN_000850cc(param_1,param_2,puVar4,param_4);
  return;
}
