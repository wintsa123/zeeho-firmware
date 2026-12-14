// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208cc、FUN_0006a454、FUN_00020888、FUN_000208e8、FUN_000ab86e，使用字符串 "MSCHAPV2: Identity"，根据条件分支处理。
// 名称：FUN_0006a474
// 地址：0x6a474
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006a474(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  FUN_000208cc(2,"MSCHAPV2: Identity",param_1,param_2);
  local_4c = param_2;
  uVar1 = FUN_0006a454(param_1,&local_4c);
  FUN_000208cc(2,"MSCHAPV2: Username",uVar1,local_4c);
  FUN_00020888(2,"MSCHAPV2: auth_challenge",param_6,0x10);
  FUN_00020888(2,"MSCHAPV2: peer_challenge",param_7,0x10);
  FUN_000208cc(2,"MSCHAPV2: username",uVar1,local_4c);
  if (param_5 == 0) {
    FUN_000208e8(2,"MSCHAPV2: password",param_3,param_4);
    iVar2 = FUN_000ab86e(param_6,param_7,uVar1,local_4c,param_3,param_4,param_8);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_000ab968(param_3,param_4,param_7,param_6,uVar1,local_4c,param_8,param_9);
  }
  else {
    FUN_000208a8(2,"MSCHAPV2: password hash",param_3,param_4);
    iVar2 = FUN_000ab8ac(param_6,param_7,uVar1,local_4c,param_3,param_8);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_000ab8dc(param_3,param_7,param_6,uVar1,local_4c,param_8,param_9);
  }
  if (iVar2 == 0) {
    FUN_00020888(2,"MSCHAPV2: NT Response",param_8,0x18);
    FUN_00020888(2,"MSCHAPV2: Auth Response",param_9,0x14);
    if (param_5 == 0) {
      iVar2 = FUN_000ab7d4(param_3,param_4,auStack_48);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      param_3 = auStack_48;
    }
    iVar2 = FUN_000ab808(param_3,auStack_38);
    if ((iVar2 == 0) && (iVar2 = FUN_000ab9ca(auStack_38,param_8,param_10), iVar2 == 0)) {
      FUN_000208a8(2,"MSCHAPV2: Master Key",param_10,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}
