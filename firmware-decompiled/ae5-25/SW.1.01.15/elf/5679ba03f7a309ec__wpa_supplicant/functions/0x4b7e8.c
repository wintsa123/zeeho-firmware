// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strrchr、snprintf、strlen、FUN_000204c8，使用字符串 "p2p-dev-"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b7e8
// 地址：0x4b7e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b7e8(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  char acStack_110 [120];
  char local_98 [124];

  uVar6 = param_1 + 0xad0;
  if (*(char *)(param_1 + 0xad6) == '\0') {
    pcVar5 = (char *)(param_1 + 0x50);
    iVar1 = strncmp(pcVar5,"p2p-dev-",8);
    if (iVar1 == 0) {
      pcVar2 = strrchr(pcVar5,0x2d);
      pcVar2 = pcVar2 + 1;
    }
    else {
      pcVar2 = pcVar5;
    }
    snprintf(acStack_110,0x78,"p2p-%s-%d",pcVar2,*(int *)(param_1 + 0xb40));
    sVar3 = strlen(acStack_110);
    if ((0xf < sVar3) && (sVar3 = strlen(pcVar5), sVar3 < 0x10)) {
      snprintf(acStack_110,0x78,"p2p-%d",*(int *)(param_1 + 0xb40));
    }
    local_98[0] = '\0';
    FUN_000204c8(2,"P2P: Create a new interface %s for the group",acStack_110);
    *(undefined4 *)(param_1 + 0xb3c) = param_2;
    *(int *)(param_1 + 0xb40) = *(int *)(param_1 + 0xb40) + 1;
    pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0xf0);
    if (pcVar7 != (code *)0x0) {
      pcVar5 = local_98;
      uVar9 = 0;
      uVar8 = 0;
      pcVar2 = pcVar5;
      uVar4 = uVar6;
      iVar1 = (*pcVar7)(*(undefined4 *)(param_1 + 0x128),param_2,acStack_110,0,0,0,pcVar5,uVar6,0,0,
                        0);
      if (-1 < iVar1) {
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x344) != 0) {
          FUN_00020060(uVar6);
          uVar4 = (uint)*(byte *)(param_1 + 0xad5);
          pcVar2 = (char *)(uint)*(byte *)(param_1 + 0xad4);
          uVar9 = (uint)*(byte *)(param_1 + 0xad3);
          uVar8 = (uint)*(byte *)(param_1 + 0xad2);
          FUN_000204c8(2,
                       "P2P: Generate random MAC address %02x:%02x:%02x:%02x:%02x:%02x for the group"
                       ,*(undefined1 *)(param_1 + 0xad0),*(undefined1 *)(param_1 + 0xad1),uVar8,
                       uVar9,pcVar2,uVar4);
        }
        if (local_98[0] == '\0') {
          pcVar5 = acStack_110;
        }
        else {
          FUN_000204c8(2,"P2P: Driver forced interface name %s",pcVar5,local_98[0],uVar8,uVar9,
                       pcVar2,uVar4);
        }
        FUN_000252c2(param_1 + 0xad6,pcVar5,100);
        FUN_000204c8(2,
                     "P2P: Created pending virtual interface %s addr %02x:%02x:%02x:%02x:%02x:%02x",
                     param_1 + 0xad6,*(undefined1 *)(param_1 + 0xad0),
                     *(undefined1 *)(param_1 + 0xad1),*(undefined1 *)(param_1 + 0xad2),
                     *(undefined1 *)(param_1 + 0xad3),*(undefined1 *)(param_1 + 0xad4),
                     *(undefined1 *)(param_1 + 0xad5));
        return 0;
      }
    }
    FUN_000204c8(5,"P2P: Failed to create new group interface");
  }
  else {
    FUN_000204c8(2,"P2P: Pending virtual interface exists - skip creation of a new one");
    iVar1 = FUN_0004886c(uVar6);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_000204c8(2,"P2P: Pending virtual address unknown?! ifname=\'%s\'",param_1 + 0xad6);
  }
  return 0xffffffff;
}
