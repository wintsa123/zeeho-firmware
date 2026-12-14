// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、memcmp、FUN_00069a38、FUN_000338a0、FUN_000337d8，使用字符串 "DPP: GAS request from %02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b340
// 地址：0x6b340
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006b340(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[0x244];
  FUN_000337a0(2,"DPP: GAS request from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5]);
  if ((iVar2 == 0) ||
     (((*(int *)(iVar2 + 0x394) == 0 && (*(char *)(iVar2 + 0x398) == '\0')) ||
      (iVar1 = memcmp(param_2,(void *)(iVar2 + 0x58),6), iVar1 != 0)))) {
    iVar1 = FUN_00069a38(*(undefined4 *)(*(int *)*param_1 + 0x44),param_2,param_5,param_6);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_000337a0(2,"DPP: No matching exchange in progress");
      iVar2 = 0;
    }
  }
  else {
    if ((param_1[0x247] != 0) && (*(int *)(iVar2 + 0x380) != 0)) {
      FUN_000337a0(2,
                   "DPP: Have not received ACK for Auth Confirm yet - assume it was received based on this GAS request"
                  );
      FUN_000338a0(param_1[0x14a],3,"DPP-AUTH-SUCCESS init=1");
      param_1[0x247] = 0;
    }
    FUN_000337d8(2,"DPP: Received Configuration Request (GAS Query Request)",param_3,param_4);
    FUN_000338a0(param_1[0x14a],3,"DPP-CONF-REQ-RX src=%02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    iVar2 = FUN_0005f416(iVar2,param_3,param_4);
    if (iVar2 == 0) {
      FUN_000338a0(param_1[0x14a],3,"DPP-CONF-FAILED ");
    }
  }
  return iVar2;
}
