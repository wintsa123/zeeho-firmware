// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033dac、FUN_00073344、FUN_00073482、FUN_00073418，使用字符串 "SSL: pending tls_out data when processing new…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000709ac
// 地址：0x709ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000709ac(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  char acStack_2c [24];

  if (param_2[1] != 0) {
    FUN_000337a0(3,"SSL: pending tls_out data when processing new message");
    FUN_00033dac(param_2[1]);
  }
  iVar1 = FUN_00073344(**(undefined4 **)(param_1 + 0xe4),*param_2,param_2[4],0);
  param_2[1] = iVar1;
  if (iVar1 == 0) {
    pcVar5 = "SSL: TLS processing failed";
    uVar2 = 3;
  }
  else {
    iVar1 = FUN_00073482(**(undefined4 **)(param_1 + 0xe4),*param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_00073418(**(undefined4 **)(param_1 + 0xe4),*param_2,acStack_2c,0x14);
      if (iVar1 == 0) {
        FUN_000337a0(2,"SSL: Using TLS version %s",acStack_2c);
        iVar1 = strcmp(acStack_2c,"TLSv1.3");
        param_2[0xc] = (uint)(iVar1 == 0);
      }
      if ((*(int *)(param_1 + 0xb8) == 0) &&
         (iVar1 = FUN_00072d90(**(undefined4 **)(param_1 + 0xe4),*param_2), iVar1 != 0)) {
        uVar2 = FUN_00072d9c(**(undefined4 **)(param_1 + 0xe4),*param_2);
        *(undefined4 *)(param_1 + 0xb8) = uVar2;
      }
      if (param_2[0xc] == 0) {
        return 0;
      }
      iVar1 = FUN_00072d90(**(undefined4 **)(param_1 + 0xe4),*param_2);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x68) != 0xd) {
        if (*(int *)(param_1 + 0x68) == 0x19) {
          return 0;
        }
        iVar1 = FUN_000730c8(**(undefined4 **)(param_1 + 0xe4),*param_2);
        if (iVar1 == 0) {
          return 0;
        }
      }
      FUN_000337a0(2,"EAP-TLS: Send Commitment Message");
      iVar1 = FUN_00033cfc(1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      puVar3 = (undefined1 *)FUN_00033de6(iVar1,1);
      *puVar3 = 0;
      iVar4 = FUN_00070988(param_1,param_2,iVar1);
      FUN_00033dac(iVar1);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_00033d12(param_2 + 1,*(undefined4 *)(iVar4 + 4));
      if (iVar1 < 0) {
        FUN_000337a0(3,"EAP-TLS: Failed to resize output buffer");
        FUN_00033dac(iVar4);
        return 0xffffffff;
      }
      if (*(int *)(iVar4 + 8) != 0) {
        FUN_00070620(param_2[1],*(int *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
      }
      FUN_000337d8(2,"EAP-TLS: Data appended to the message",*(undefined4 *)(iVar4 + 8),
                   *(undefined4 *)(iVar4 + 4));
      FUN_00033dac(iVar4);
      return 0;
    }
    pcVar5 = "SSL: Failed - tls_out available to report error";
    uVar2 = 2;
  }
  FUN_000337a0(uVar2,pcVar5);
  return 0xffffffff;
}
