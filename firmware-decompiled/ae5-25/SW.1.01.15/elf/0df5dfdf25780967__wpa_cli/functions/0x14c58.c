// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00016bec、memcpy、FUN_0001702a、strdup、strncasecmp，使用字符串 "p2p_set peer_filter"，并访问全局量 PTR_s_discoverability_00020438，根据条件分支处理。
// 名称：FUN_00014c58
// 地址：0x14c58
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

int FUN_00014c58(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_60 [19];

  iVar1 = FUN_00016bec();
  memcpy(auStack_60,&PTR_s_discoverability_00020438,0x48);
  if (iVar1 == 1) {
    iVar1 = FUN_0001702a(0x4c);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)(iVar1 + -4);
      puVar3 = auStack_60;
      do {
        pcVar2 = strdup((char *)*puVar3);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar2;
        if (pcVar2 == (char *)0x0) {
          return iVar1;
        }
        puVar3 = puVar3 + 1;
      } while ((undefined4 *)(iVar1 + 0x44) != puVar4);
      return iVar1;
    }
  }
  else if ((iVar1 == 2) && (iVar1 = strncasecmp(param_1,"p2p_set peer_filter ",0x14), iVar1 == 0)) {
    iVar1 = FUN_00016baa(&PTR_LOOP_0003219c);
    return iVar1;
  }
  return 0;
}
