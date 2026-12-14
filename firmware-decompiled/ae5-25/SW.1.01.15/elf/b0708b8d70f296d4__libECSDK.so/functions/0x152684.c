// 功能：实现 mDNS_SetupResourceRecord：处理相关业务逻辑；调用 __aeabi_uidiv、mDNSPlatformMemZero、LogMsgWithLevel，使用字符串 "mDNS_SetupResourceRecord: ERROR!! Mismatch Lo…"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_SetupResourceRecord
// 地址：0x152684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_SetupResourceRecord
               (int param_1,int param_2,int param_3,uint param_4,uint param_5,undefined1 param_6,
               int param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (param_3 == -2 && param_7 != 2) {
    uVar3 = 0xfffffffe;
    pcVar2 =
    "mDNS_SetupResourceRecord: ERROR!! Mismatch LocalOnly record InterfaceID %p called with artype %d"
    ;
  }
  else if (param_3 == -4 && param_7 != 3) {
    uVar3 = 0xfffffffc;
    pcVar2 =
    "mDNS_SetupResourceRecord: ERROR!! Mismatch P2P record InterfaceID %p called with artype %d";
  }
  else {
    if ((param_3 != 0) || (1 < param_7 - 2U)) {
      uVar1 = __aeabi_uidiv(0x7fffffff,mDNSPlatformOneSecond);
      if ((param_5 <= uVar1) &&
         ((uVar1 = param_5, param_5 == 0 &&
          (uVar1 = 0x1194, param_4 == 0x1c || (param_4 & 0xffdf) == 1)))) {
        uVar1 = 0x78;
      }
      *(undefined1 *)(param_1 + 4) = param_6;
      *(int *)(param_1 + 0x1c) = param_3;
      *(short *)(param_1 + 6) = (short)param_4;
      *(uint *)(param_1 + 0xc) = uVar1;
      *(int *)(param_1 + 0x20) = param_1 + 0x160;
      *(undefined2 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (param_2 == 0) {
        *(int *)(param_1 + 0x24) = param_1 + 0x260;
        *(undefined2 *)(param_1 + 0x260) = 0x108;
      }
      else {
        *(int *)(param_1 + 0x24) = param_2;
      }
      *(int *)(param_1 + 0xf0) = param_1 + 0x160;
      *(undefined4 *)(param_1 + 0x3c) = param_8;
      *(undefined4 *)(param_1 + 0x40) = param_9;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined2 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x46) = 0;
      *(undefined4 *)(param_1 + 0x47) = 0;
      *(undefined4 *)(param_1 + 0x4b) = 0;
      *(undefined4 *)(param_1 + 0x4f) = 0;
      *(undefined4 *)(param_1 + 0x53) = 0;
      *(undefined4 *)(param_1 + 0x57) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined2 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      *(undefined4 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x15c) = 0;
      *(int *)(param_1 + 0x78) = param_7;
      *(undefined4 *)(param_1 + 0x14c) = 0;
      *(undefined2 *)(param_1 + 0x150) = 0;
      mDNSPlatformMemZero(param_1 + 0xfc,0x3c);
      *(undefined4 *)(param_1 + 0x138) = 0;
      *(undefined4 *)(param_1 + 0x13c) = 0;
      *(undefined1 *)(param_1 + 0x160) = 0;
      return;
    }
    pcVar2 =
    "mDNS_SetupResourceRecord: ERROR!! Mismatch InterfaceAny record InterfaceID %p called with artype %d"
    ;
    uVar3 = 0;
  }
  LogMsgWithLevel(0,pcVar2,uVar3,param_7);
  return;
}
