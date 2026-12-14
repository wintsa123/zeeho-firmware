// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003cd2c、FUN_000267d6、FUN_000271b4、FUN_000337a0、FUN_000235c2，使用字符串 "Failed to re-configure WPA PSK after reloadin…"，并访问全局量 LAB_0001f026，根据条件分支处理。
// 名称：FUN_0001ef86
// 地址：0x1ef86
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001ef86(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 uStack_10;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x10) << 0x1f)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 8);
  uVar1 = *(uint *)(iVar3 + 0x294);
  if ((int)uVar1 < 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x120) | *(uint *)(*(int *)(param_1 + 4) + 0x180);
    *(uint *)(iVar3 + 0x294) = uVar1;
  }
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0003cd2c(*(undefined4 *)(param_1 + 0x530),*(undefined4 *)(iVar3 + 0x9c),uVar1,iVar3,param_1);
  iVar3 = *(int *)(param_1 + 8);
  if ((((-1 < (int)((uint)*(byte *)(iVar3 + 0x108) << 0x1c)) &&
       (*(int **)(iVar3 + 0x120) != (int *)0x0)) && (**(int **)(iVar3 + 0x120) == 0)) &&
     (((int)((uint)*(byte *)(iVar3 + 0x108) << 0x1d) < 0 && (*(int *)(iVar3 + 0x124) != 0)))) {
    FUN_000267d6(iVar3 + 0x120);
  }
  iVar3 = FUN_000271b4(*(undefined4 *)(param_1 + 8));
  if (iVar3 != 0) {
    FUN_000337a0(5,"Failed to re-configure WPA PSK after reloading configuration");
  }
  iVar3 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar3 + 100) != 0) || (uVar2 = 0, *(int *)(iVar3 + 0x178) != 0)) {
    uVar2 = 1;
  }
  FUN_000235c2(param_1,iVar3,uVar2);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x178);
  if ((iVar3 != 0) || (*(int *)(*(int *)(param_1 + 8) + 0x398) != 0)) {
    if (*(int *)(param_1 + 0x54c) == 0) {
      FUN_00021ad4(param_1);
      if (*(int *)(param_1 + 0x54c) != 0) {
        FUN_0002aad8();
      }
      goto LAB_0001f026;
    }
    if (iVar3 != 0) {
      FUN_00021c6c(param_1);
      uVar2 = FUN_0002bd1a(*(undefined4 *)(param_1 + 0x54c),&local_14);
      iVar3 = FUN_000234e6(param_1,uVar2,local_14);
      if (iVar3 != 0) {
        FUN_000337a0(5,"Failed to configure WPA IE for the kernel driver.");
      }
      goto LAB_0001f026;
    }
  }
  if (*(int *)(param_1 + 0x54c) != 0) {
    FUN_0002ab0c();
    *(undefined4 *)(param_1 + 0x54c) = 0;
    FUN_000234d0(param_1,0);
    FUN_000234e6(param_1,&DAT_0009d9c4,0);
  }
LAB_0001f026:
  FUN_00031010(param_1);
  iVar3 = *(int *)(param_1 + 8);
  if (((int)((uint)*(byte *)(iVar3 + 0x108) << 0x1f) < 0) &&
     (iVar3 = FUN_00023512(param_1,iVar3 + 0xe0,*(undefined4 *)(iVar3 + 0x100)), iVar3 != 0)) {
    FUN_000337a0(5,"Could not set SSID for kernel driver");
  }
  FUN_000337a0(2,"Reconfigured interface %s",*(undefined4 *)(param_1 + 8));
  return;
}
