// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001faa0、FUN_0001fc60、FUN_00020bdc、FUN_000204c8，使用字符串 "client"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_00048eb0
// 地址：0x48eb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048eb0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,char *param_6,
                 undefined1 *param_7,int param_8,undefined4 param_9)

{
  undefined *puVar1;
  char *pcVar2;
  undefined *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_6c [72];

  if (param_5 == 0) {
    local_6c[0] = 0;
  }
  else {
    FUN_0001faa0(local_6c,0x41,param_5,0x20);
  }
  if (param_3 == 0) {
    puVar1 = &DAT_00157976;
  }
  else {
    puVar1 = (undefined *)
             FUN_0001fc60(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14));
  }
  if ((param_6 != (char *)0x0) && (*param_6 == '\0')) {
    param_6 = (char *)0x0;
  }
  if (param_2 == 0) {
    pcVar5 = "client";
  }
  else {
    pcVar5 = "GO";
  }
  pcVar4 = "";
  pcVar2 = " psk=";
  if (param_5 == 0) {
    pcVar2 = "";
  }
  if (param_6 == (char *)0x0) {
    param_6 = "";
    puVar3 = &DAT_00157976;
  }
  else {
    pcVar4 = " passphrase=\"";
    puVar3 = &DAT_000ecaaa;
  }
  pcVar6 = "";
  if (param_8 != 0) {
    pcVar6 = " [PERSISTENT]";
  }
  FUN_00020bdc(*(undefined4 *)(param_1 + 0x14),3,
               "P2P-GROUP-STARTED %s %s ssid=\"%s\" freq=%d%s%s%s%s%s go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x%s%s"
               ,param_1 + 0x50,pcVar5,puVar1,param_4,pcVar2,local_6c,pcVar4,param_6,puVar3,*param_7,
               param_7[1],param_7[2],param_7[3],param_7[4],param_7[5],pcVar6,param_9);
  FUN_000204c8(3,
               "P2P-GROUP-STARTED %s %s ssid=\"%s\" freq=%d go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x%s%s"
               ,param_1 + 0x50,pcVar5,puVar1,param_4,*param_7,param_7[1],param_7[2],param_7[3],
               param_7[4],param_7[5],pcVar6,param_9);
  return;
}
