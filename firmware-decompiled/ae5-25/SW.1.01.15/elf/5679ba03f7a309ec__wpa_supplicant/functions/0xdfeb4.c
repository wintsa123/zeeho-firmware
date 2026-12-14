// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000df4b4、nla_put、nla_nest_start、nla_put_flag，使用字符串 "nl80211: Set STA flags - ifname=%s addr=%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dfeb4
// 地址：0xdfeb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000dfeb4(undefined4 *param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 local_24;

  FUN_000204c8(2,
               "nl80211: Set STA flags - ifname=%s addr=%02x:%02x:%02x:%02x:%02x:%02x total_flags=0x%x flags_or=0x%x flags_and=0x%x authorized=%d"
               ,param_1 + 6,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,
               param_4,param_5,param_3 & 1);
  iVar1 = FUN_000df4b4(param_1,0,0x12);
  if (((((((iVar1 != 0) && (iVar2 = nla_put(iVar1,6,6,param_2), iVar2 == 0)) &&
         (iVar2 = nla_nest_start(iVar1,0x11), iVar2 != 0)) &&
        (((param_3 & 1) == 0 || (iVar3 = nla_put_flag(iVar1,1), iVar3 == 0)))) &&
       ((-1 < (int)(param_3 << 0x1e) || (iVar3 = nla_put_flag(iVar1,3), iVar3 == 0)))) &&
      (((-1 < (int)(param_3 << 0x1d) || (iVar3 = nla_put_flag(iVar1,2), iVar3 == 0)) &&
       ((-1 < (int)(param_3 << 0x1c) || (iVar3 = nla_put_flag(iVar1,4), iVar3 == 0)))))) &&
     ((-1 < (int)(param_3 << 0x1b) || (iVar3 = nla_put_flag(iVar1,6), iVar3 == 0)))) {
    nla_nest_end(iVar1,iVar2);
    local_28 = FUN_000d9ee4(param_4 | ~param_5);
    local_24 = FUN_000d9ee4(param_4);
    iVar2 = nla_put(iVar1,0x43,8,&local_28);
    if (iVar2 == 0) {
      uVar4 = FUN_000dc892(*param_1,iVar1,0,0,0,0);
      return uVar4;
    }
  }
  nlmsg_free(iVar1);
  return 0xffffff97;
}
