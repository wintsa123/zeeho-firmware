// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000df4b4、nla_put_u16、nla_put、nla_put_flag，使用字符串 "nl80211: Send over control port dest=%02x:%02…"，并访问全局量 LAB_000daf18_1，根据条件分支处理。
// 名称：FUN_000e0678
// 地址：0xe0678
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e0678(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 *local_24;

  local_30 = 0;
  FUN_000204c8(2,
               "nl80211: Send over control port dest=%02x:%02x:%02x:%02x:%02x:%02x proto=0x%04x len=%u no_encrypt=%d"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_5,
               param_6);
  iVar1 = FUN_000df4b4(param_1,0,0x81);
  if ((((iVar1 == 0) || (iVar3 = nla_put_u16(iVar1,0x66,param_3), iVar3 != 0)) ||
      (iVar3 = nla_put(iVar1,6,6,param_2), iVar3 != 0)) ||
     ((iVar3 = nla_put(iVar1,0x33,param_5,param_4), iVar3 != 0 ||
      ((param_6 != 0 && (iVar3 = nla_put_flag(iVar1,0x67), iVar3 != 0)))))) {
    iVar3 = -0x69;
    nlmsg_free(iVar1);
  }
  else {
    local_24 = &local_30;
    local_28 = 0;
    iVar3 = FUN_000dc892(*param_1,iVar1,0,0,&LAB_000daf18_1,&local_28);
    if (iVar3 == 0) {
      iVar1 = *param_1;
      FUN_000204c8(2,"nl80211: tx_control_port cookie=0x%llx",(undefined4)local_30,local_30._4_4_);
      *(undefined4 *)(iVar1 + 0x308) = (undefined4)local_30;
      *(undefined4 *)(iVar1 + 0x30c) = local_30._4_4_;
    }
    else {
      pcVar2 = strerror(-iVar3);
      FUN_000204c8(2,"nl80211: tx_control_port failed: ret=%d (%s)",iVar3,pcVar2);
    }
  }
  return iVar3;
}
