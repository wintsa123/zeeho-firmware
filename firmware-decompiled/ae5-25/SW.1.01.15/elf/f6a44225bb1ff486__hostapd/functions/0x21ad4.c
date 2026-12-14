// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00021828、FUN_000338a0、FUN_0002aa10、FUN_000234d0、FUN_000337a0，使用字符串 "Disable PTK0 rekey support - replaced with di…"，并访问全局量 PTR_LAB_00021758_1_00089a9c，根据条件分支处理。
// 名称：FUN_00021ad4
// 地址：0x21ad4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021ad4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 local_5ec;
  int local_5e8 [2];
  int local_5e0;
  undefined4 local_5c0;
  undefined4 local_594;
  undefined4 local_58c;
  undefined4 local_57c;
  byte local_2f;

  FUN_00021828(param_1[2],param_1[1] + 0x168,local_5e8);
  local_5e8[0] = param_1[0x14a];
  uVar4 = *(uint *)(*param_1 + 0x438);
  if ((uVar4 & 0x10000) != 0) {
    local_594 = 1;
  }
  if ((uVar4 & 0x1000000) != 0) {
    local_57c = 1;
  }
  if (((uVar4 & 0x10) == 0) &&
     ((*(int *)(param_1[2] + 0x1bc) == 2 ||
      ((*(int *)(param_1[2] + 0x1bc) == 1 && ((*(uint *)(*param_1 + 0x43c) & 0x20000000) == 0))))))
  {
    FUN_000338a0(local_5e8[0],3,"Disable PTK0 rekey support - replaced with disconnect");
    local_5c0 = 1;
  }
  if ((local_5e0 == 0) || (-1 < *(int *)(*param_1 + 0x43c))) {
    local_5e0 = 0;
  }
  else {
    FUN_000338a0(param_1[0x14a],2,"Extended Key ID supported");
  }
  uVar4 = *(uint *)(*param_1 + 0x440);
  if ((*(uint *)(*param_1 + 0x43c) & 0x40000000) == 0) {
    local_58c = 0;
  }
  local_2f = (byte)(uVar4 >> 2) & 1 | (byte)((uVar4 >> 3 & 1) << 1) | (byte)((uVar4 >> 4 & 1) << 2)
             | local_2f & 0xf8;
  iVar1 = FUN_0002aa10((int)param_1 + 0x11,local_5e8,&PTR_LAB_00021758_1_00089a9c,param_1);
  param_1[0x153] = iVar1;
  if (iVar1 == 0) {
    pcVar3 = "WPA initialization failed.";
  }
  else {
    iVar1 = FUN_000234d0(param_1,1);
    if (iVar1 != 0) {
      FUN_000337a0(5,"Could not set PrivacyInvoked for interface %s",param_1[2]);
      return 0xffffffff;
    }
    uVar2 = FUN_0002bd1a(param_1[0x153],&local_5ec);
    iVar1 = FUN_000234e6(param_1,uVar2,local_5ec);
    if (iVar1 == 0) {
      iVar1 = FUN_0002e898(param_1);
      if (iVar1 == 0) {
        if (param_1[0x242] != 0) {
          return 0;
        }
        iVar1 = FUN_0006d87c();
        param_1[0x242] = iVar1;
        if (iVar1 != 0) {
          return 0;
        }
        pcVar3 = "Failed to allocate PTKSA cache";
      }
      else {
        pcVar3 = "Initialization of RSN pre-authentication failed.";
      }
    }
    else {
      pcVar3 = "Failed to configure WPA IE for the kernel driver.";
    }
  }
  FUN_000337a0(5,pcVar3);
  return 0xffffffff;
}
