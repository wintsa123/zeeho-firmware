// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strtol、atoi、strstr、FUN_000204c8，使用字符串 "chanswitch: invalid cs_count provided"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095e24
// 地址：0x95e24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00095e24(char *param_1,char *param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  char *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  memset(param_2,0,0x9c);
  lVar1 = strtol(param_1,&local_14,10);
  *param_2 = (char)lVar1;
  if (local_14 == param_1) {
    pcVar3 = "chanswitch: invalid cs_count provided";
  }
  else {
    iVar2 = atoi(local_14);
    *(int *)(param_2 + 8) = iVar2;
    if (iVar2 != 0) {
      pcVar3 = strstr(param_1," center_freq1=");
      if (pcVar3 != (char *)0x0) {
        iVar2 = atoi(pcVar3 + 0xe);
        *(int *)(param_2 + 0x20) = iVar2;
      }
      pcVar3 = strstr(param_1," center_freq2=");
      if (pcVar3 != (char *)0x0) {
        iVar2 = atoi(pcVar3 + 0xe);
        *(int *)(param_2 + 0x24) = iVar2;
      }
      pcVar3 = strstr(param_1," bandwidth=");
      if (pcVar3 != (char *)0x0) {
        iVar2 = atoi(pcVar3 + 0xb);
        *(int *)(param_2 + 0x28) = iVar2;
      }
      pcVar3 = strstr(param_1," sec_channel_offset=");
      if (pcVar3 != (char *)0x0) {
        iVar2 = atoi(pcVar3 + 0x14);
        *(int *)(param_2 + 0x14) = iVar2;
      }
      pcVar3 = strstr(param_1," ht");
      *(uint *)(param_2 + 0x10) = (uint)(pcVar3 != (char *)0x0);
      pcVar3 = strstr(param_1," vht");
      *(uint *)(param_2 + 0x18) = (uint)(pcVar3 != (char *)0x0);
      pcVar3 = strstr(param_1," he");
      *(uint *)(param_2 + 0x1c) = (uint)(pcVar3 != (char *)0x0);
      pcVar3 = strstr(param_1," blocktx");
      param_2[1] = pcVar3 != (char *)0x0;
      return 0;
    }
    pcVar3 = "chanswitch: invalid freq provided";
  }
  FUN_000204c8(5,pcVar3);
  return 0xffffffff;
}
