// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00089dfc、FUN_00020a34、FUN_000a76d0、FUN_000912d6、FUN_000204c8，使用字符串 "Disable PTK0 rekey support - replaced with di…"，并访问全局量 PTR_LAB_00089dd4_1_0012cec0，根据条件分支处理。
// 名称：FUN_00089f80
// 地址：0x89f80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00089f80(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 local_c4;
  int local_c0 [2];
  int local_b8;
  undefined4 local_98;
  undefined4 local_6c;
  undefined4 local_64;
  undefined4 local_54;
  byte local_2b;

  FUN_00089dfc(param_1[2],local_c0);
  local_c0[0] = param_1[0x14a];
  uVar4 = *(uint *)(*param_1 + 0x438);
  if ((uVar4 & 0x10000) != 0) {
    local_6c = 1;
  }
  if ((uVar4 & 0x1000000) != 0) {
    local_54 = 1;
  }
  if (((uVar4 & 0x10) == 0) &&
     ((*(int *)(param_1[2] + 0x1bc) == 2 ||
      ((*(int *)(param_1[2] + 0x1bc) == 1 && ((*(uint *)(*param_1 + 0x43c) & 0x20000000) == 0))))))
  {
    FUN_00020a34(local_c0[0],3,"Disable PTK0 rekey support - replaced with disconnect");
    local_98 = 1;
  }
  if ((local_b8 == 0) || (-1 < *(int *)(*param_1 + 0x43c))) {
    local_b8 = 0;
  }
  else {
    FUN_00020a34(param_1[0x14a],2,"Extended Key ID supported");
  }
  uVar4 = *(uint *)(*param_1 + 0x440);
  if ((*(uint *)(*param_1 + 0x43c) & 0x40000000) == 0) {
    local_64 = 0;
  }
  local_2b = (byte)(uVar4 >> 2) & 1 | (byte)((uVar4 >> 3 & 1) << 1) | (byte)((uVar4 >> 4 & 1) << 2)
             | local_2b & 0xf8;
  iVar1 = FUN_000a76d0((int)param_1 + 0x11,local_c0,&PTR_LAB_00089dd4_1_0012cec0,param_1);
  param_1[0x153] = iVar1;
  if (iVar1 == 0) {
    pcVar3 = "WPA initialization failed.";
  }
  else {
    iVar1 = FUN_000912d6(param_1,1);
    if (iVar1 != 0) {
      FUN_000204c8(5,"Could not set PrivacyInvoked for interface %s",param_1[2]);
      return 0xffffffff;
    }
    uVar2 = FUN_000a897a(param_1[0x153],&local_c4);
    iVar1 = FUN_000912ec(param_1,uVar2,local_c4);
    if (iVar1 == 0) {
      if (param_1[0x22e] == 0) {
        param_1[0x22e] = 1;
        return 0;
      }
      return 0;
    }
    pcVar3 = "Failed to configure WPA IE for the kernel driver.";
  }
  FUN_000204c8(5,pcVar3);
  return 0xffffffff;
}
