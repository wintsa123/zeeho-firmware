// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "below_min_backhaul=1"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e342
// 地址：0x1e342
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e342(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar4 = "";
  if (param_6 == 0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = " below_min_backhaul=1";
  }
  pcVar3 = " over_max_bss_load=1";
  if (param_7 == 0) {
    pcVar3 = "";
  }
  if (param_8 != 0) {
    pcVar4 = " conn_capab_missing=1";
  }
  if (param_4 == 0) {
    pcVar2 = "INTERWORKING-AP ";
  }
  else {
    pcVar2 = "INTERWORKING-BLACKLISTED ";
  }
  FUN_00020a34(param_1,3,
               "%s%02x:%02x:%02x:%02x:%02x:%02x type=%s%s%s%s id=%d priority=%d sp_priority=%d",
               pcVar2,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
               *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
               *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),param_5,pcVar1,pcVar3
               ,pcVar4,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc),
               *(undefined4 *)(param_3 + 0x358));
  return;
}
