// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、fprintf、fflush、strcasecmp、sprintf，使用字符串 "%s: Out of memory! "，并访问全局量 DAT_00026140，根据条件分支处理。
// 名称：FUN_00012760
// 地址：0x12760
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012760(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = malloc(0x34);
    if (puVar1 == (undefined4 *)0x0) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: Out of memory!\n","device_info_from_device_record");
      }
      fflush(stderr);
    }
    else {
      uVar6 = *param_1;
      *puVar1 = uVar6;
      puVar1[1] = (uint)*(ushort *)(param_1 + 1);
      *(undefined1 *)((int)puVar1 + 0x31) = *(undefined1 *)(param_1 + 0x43);
      pcVar4 = (char *)((int)param_1 + 6);
      pcVar7 = (char *)(puVar1 + 2);
      do {
        pcVar5 = pcVar4 + 8;
        uVar3 = *(undefined4 *)(pcVar4 + 4);
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
        *(undefined4 *)(pcVar7 + 4) = uVar3;
        pcVar7 = pcVar7 + 8;
        pcVar4 = pcVar5;
      } while (pcVar5 != (char *)((int)param_1 + 0x2e));
      *pcVar7 = *pcVar5;
      iVar2 = strcasecmp((char *)(puVar1 + 2),"ffffffffffffffffffffffffffffffffffffffff");
      if (iVar2 == 0) {
        sprintf((char *)(puVar1 + 10),"%08x",uVar6);
      }
    }
  }
  return puVar1;
}
