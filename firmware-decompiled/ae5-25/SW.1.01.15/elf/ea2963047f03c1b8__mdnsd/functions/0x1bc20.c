// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030f98、FUN_00031a2c、FUN_0001bb64、FUN_0003cd9c，使用字符串 "Local Hostname %#s.local already in use; will…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bc20
// 地址：0x1bc20
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001bc20(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_3 == (undefined4 *)0x0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(param_1,0);
    }
  }
  else {
    if (param_3 == (undefined4 *)0xfffefff4) {
      puVar3 = (undefined4 *)(param_1 + 0x1aa0);
      local_58 = *puVar3;
      uStack_54 = *(undefined4 *)(param_1 + 0x1aa4);
      uStack_50 = *(undefined4 *)(param_1 + 0x1aa8);
      uStack_4c = *(undefined4 *)(param_1 + 0x1aac);
      local_48 = *(undefined4 *)(param_1 + 0x1ab0);
      uStack_44 = *(undefined4 *)(param_1 + 0x1ab4);
      uStack_40 = *(undefined4 *)(param_1 + 0x1ab8);
      uStack_3c = *(undefined4 *)(param_1 + 0x1abc);
      local_38 = *(undefined4 *)(param_1 + 0x1ac0);
      uStack_34 = *(undefined4 *)(param_1 + 0x1ac4);
      uStack_30 = *(undefined4 *)(param_1 + 0x1ac8);
      uStack_2c = *(undefined4 *)(param_1 + 0x1acc);
      local_28 = *(undefined4 *)(param_1 + 0x1ad0);
      uStack_24 = *(undefined4 *)(param_1 + 0x1ad4);
      uStack_20 = *(undefined4 *)(param_1 + 0x1ad8);
      uStack_1c = *(undefined4 *)(param_1 + 0x1adc);
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        (**(code **)(param_1 + 0x1c))(param_1,0xfffefff4);
      }
      iVar1 = FUN_00030f98(puVar3,&local_58);
      if (iVar1 != 0) {
        FUN_00031a2c(puVar3,0);
      }
      FUN_0001bb64(param_1);
      pcVar2 = "Local Hostname %#s.local already in use; will try %#s.local instead";
      param_3 = &local_58;
    }
    else {
      if (param_3 == (undefined4 *)0xfffeff00) {
        return;
      }
      puVar3 = *(undefined4 **)(param_2 + 0x20);
      pcVar2 = "mDNS_HostNameCallback: Unknown error %d for registration of record %s";
    }
    FUN_0003cd9c(0,pcVar2,param_3,puVar3);
  }
  return;
}
