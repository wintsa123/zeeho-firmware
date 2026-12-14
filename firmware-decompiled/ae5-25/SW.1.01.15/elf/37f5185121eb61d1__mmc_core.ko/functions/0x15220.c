// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、mmc_wait_for_cmd、func_0x0001521c、software_udf、printk，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015220
// 地址：0x15220
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00015220(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *extraout_r2;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_5c;
  int iStack_58;
  undefined4 local_44;
  int local_40;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if (param_1 != 0) {
    local_44 = 7;
    if (param_2 == 0) {
      local_40 = 0;
      local_2c = 0;
    }
    else {
      local_2c = 0x15;
      local_40 = *(int *)(param_2 + 0x144) << 0x10;
    }
    iVar2 = mmc_wait_for_cmd(param_1,&local_44,3);
    return iVar2;
  }
  uVar4 = func_0x0001521c();
  iStack_5c = param_2;
  iStack_58 = param_1;
  memset(auStack_94,0,0x34);
  if ((int)uVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x152a8);
    (*pcVar1)();
  }
  if (extraout_r2 == (undefined4 *)0x0) {
    uVar5 = func_0x0001521c();
    uVar3 = (uint)(uVar5 >> 0x20);
    if ((uVar5 & 0xfdffa00000000000) != 0) {
      iVar2 = *(int *)((int)uVar5 + 0x34);
      if (iVar2 == 0) {
        iVar2 = *(int *)((int)uVar5 + 0x10);
      }
      printk(&_LC1,iVar2,uVar3,uVar3 & 0xfdffa000,0,0x152af);
    }
    if ((uVar5 & 0x8000000000) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = -0x4a;
    }
    return iVar2;
  }
  uStack_7c = 7;
  uStack_90 = (int)((ulonglong)uVar4 >> 0x20);
  iVar2 = mmc_wait_for_cmd((int)uVar4,auStack_94,3);
  if (iVar2 == 0) {
    *extraout_r2 = uStack_8c;
    extraout_r2[1] = uStack_88;
    extraout_r2[2] = uStack_84;
    extraout_r2[3] = uStack_80;
    return 0;
  }
  return iVar2;
}
