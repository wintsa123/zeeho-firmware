// 功能：对非法 offload 状态发出限速告警：拼接驱动名与设备名，打印 skb 长度、data_len、gso_size/type、ip_summed 等诊断字段并触发 warn_slowpath 堆栈。
// 名称：skb_warn_bad_offload
// 地址：0xc062507c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_warn_bad_offload(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;

  pcVar5 = *(char **)(param_1 + 0x14);
  iVar1 = net_ratelimit();
  if (iVar1 == 0) {
    return;
  }
  if (pcVar5 == (char *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    pcVar5 = "";
    pcVar2 = "";
  }
  else {
    if (*(int *)(pcVar5 + 0x2c8) == 0) {
      if (*pcVar5 == '\0') {
        pcVar2 = "(unnamed net_device)";
      }
      else {
        pcVar3 = strchr(pcVar5,0x25);
        pcVar2 = "(unnamed net_device)";
        if (pcVar3 == (char *)0x0) {
          pcVar2 = pcVar5;
        }
      }
    }
    else {
      pcVar2 = (char *)dev_driver_string();
    }
    iVar1 = *(int *)(param_1 + 0x10);
    pcVar5 = pcVar5 + 0x88;
  }
  if (iVar1 == 0) {
    puVar4 = &DAT_c06f7fc0;
  }
  else {
    puVar4 = (undefined *)(iVar1 + 0xf8);
  }
  warn_slowpath_fmt("net/core/dev.c",0x9ba,
                    "%s: caps=(%pNF, %pNF) len=%d data_len=%d gso_size=%d gso_type=%d ip_summed=%d\n"
                    ,pcVar2,pcVar5,puVar4,*(undefined4 *)(param_1 + 0x54),
                    *(undefined4 *)(param_1 + 0x58),*(undefined2 *)(*(int *)(param_1 + 0xa0) + 2),
                    *(undefined2 *)(*(int *)(param_1 + 0xa0) + 6),*(byte *)(param_1 + 0x65) & 3);
  return;
}
