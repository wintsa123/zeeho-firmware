// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000342de、ioctl、__errno_location、strerror、FUN_000337a0，使用字符串 "ioctl[PRISM2_IOCTL_HOSTAPD]: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004618c
// 地址：0x4618c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004618c(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_1c = uStack_2c;
  uStack_14 = uStack_2c;
  FUN_000342de(&local_30,param_1 + 4,0x10);
  uStack_1c = CONCAT22(uStack_1c._2_2_,param_3);
  local_20 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x89fe,&local_30);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(5,"ioctl[PRISM2_IOCTL_HOSTAPD]: %s",pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
