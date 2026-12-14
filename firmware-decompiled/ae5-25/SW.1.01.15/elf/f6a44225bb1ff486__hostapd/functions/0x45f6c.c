// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00057bb0、FUN_000342de、ioctl、__errno_location，使用字符串 "%sap"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045f6c
// 地址：0x45f6c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045f6c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char acStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = snprintf(acStack_40,0x10,"%sap",param_1 + 4);
  if (iVar1 < 0x10) {
    iVar1 = FUN_00057bb0(*(undefined4 *)(param_1 + 0x1c),acStack_40,param_2);
    if (-1 < iVar1) {
      if (param_2 != 0) {
        uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_30 = 0;
        local_20 = 0;
        local_18 = 0;
        uStack_1c = uStack_2c;
        uStack_14 = uStack_2c;
        FUN_000342de(&local_30,acStack_40,0x10);
        local_20 = 0x8f2;
        iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x8922,&local_30);
        if (iVar1 != 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          FUN_000337a0(3,
                       "Setting MTU failed - trying to survive with current value: ioctl[SIOCSIFMTU]: %s"
                       ,pcVar3);
        }
      }
      return 0;
    }
  }
  else {
    FUN_000337a0(5,"hostap: AP interface name truncated");
  }
  return 0xffffffff;
}
