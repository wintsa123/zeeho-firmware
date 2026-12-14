// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_data、nla_len、nla_parse、nla_get_u32、FUN_000204c8，使用字符串 "disabled"，并访问全局量 DAT_0017200a，根据条件分支处理。
// 名称：FUN_000e6ea0
// 地址：0xe6ea0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e6ea0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_80 [4];
  int local_7c;
  int local_78;
  int local_74;
  int local_6c;
  int local_68;

  uVar1 = nla_data(param_2);
  uVar2 = nla_len(param_2);
  nla_parse(auStack_80,0x19,uVar1,uVar2,&DAT_0017200a);
  uVar1 = 0;
  if (local_7c != 0) {
    uVar1 = nla_get_u32();
  }
  uVar2 = 0;
  if (local_68 != 0) {
    uVar2 = nla_get_u32();
  }
  pcVar5 = " disabled";
  if (local_78 == 0) {
    pcVar5 = "";
  }
  pcVar4 = " no-IR";
  if (local_74 == 0) {
    pcVar4 = "";
  }
  pcVar3 = " radar";
  if (local_6c == 0) {
    pcVar3 = "";
  }
  FUN_000204c8(2,"nl80211: Channel (%s): freq=%u max_tx_power=%u%s%s%s",param_1,uVar1,uVar2,pcVar5,
               pcVar4,pcVar3);
  return;
}
