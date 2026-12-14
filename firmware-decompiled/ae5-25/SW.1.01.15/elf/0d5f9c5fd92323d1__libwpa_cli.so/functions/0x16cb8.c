// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get_cmd_arg_num、os_zalloc、strdup，使用字符串 "eap"，并访问全局量 DAT_0001b7e7，根据条件分支处理。
// 名称：FUN_00016cb8
// 地址：0x16cb8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016cb8(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char **ppcVar5;
  char *local_44 [4];
  char *local_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *local_24;
  char *pcStack_20;
  undefined *puStack_1c;

  iVar1 = get_cmd_arg_num();
  local_44[0] = "eap";
  local_44[1] = "pairwise";
  local_44[2] = "group";
  local_44[3] = "group_mgmt";
  local_34 = "key_mgmt";
  pcStack_30 = "proto";
  pcStack_2c = "auth_alg";
  pcStack_28 = "modes";
  local_24 = "channels";
  pcStack_20 = "freq";
  puStack_1c = &DAT_0001b7e7;
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)os_zalloc(0x30);
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = puVar2 + -1;
      ppcVar5 = local_44;
      do {
        pcVar3 = strdup(*ppcVar5);
        puVar4 = puVar4 + 1;
        *puVar4 = pcVar3;
        if (pcVar3 == (char *)0x0) {
          return puVar2;
        }
        ppcVar5 = ppcVar5 + 1;
      } while (puVar4 != puVar2 + 10);
      return puVar2;
    }
  }
  else if (iVar1 == 2) {
    puVar2 = (undefined4 *)os_zalloc(8);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    pcVar3 = strdup("strict");
    *puVar2 = pcVar3;
    return puVar2;
  }
  return (undefined4 *)0x0;
}
