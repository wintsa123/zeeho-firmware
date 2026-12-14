// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000252ba、FUN_000dd230、FUN_000dc892、FUN_000204c8、FUN_000c863e，使用字符串 "nl80211: Failed to receive consistent scan re…"，并访问全局量 LAB_000e9e14，根据条件分支处理。
// 名称：FUN_000e9de4
// 地址：0xe9de4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000e9de4(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int local_128;
  int *piStack_124;
  uint auStack_120 [50];
  char local_58 [52];
  int local_24;

  iVar9 = 10;
  while( true ) {
    piVar2 = (int *)FUN_000252ba(0x10);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar3 = FUN_000dd230(*(undefined4 *)(param_1 + 0x31c),0x300,0x20);
    if (iVar3 == 0) goto LAB_000e9e14;
    local_128 = param_1;
    piStack_124 = piVar2;
    iVar3 = FUN_000dc892(param_1,iVar3,&LAB_000ea2a4_1,&local_128,0,0);
    if (iVar3 != -0xb) break;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      FUN_000204c8(3,"nl80211: Failed to receive consistent scan result dump");
      goto LAB_000e9e46;
    }
    FUN_000204c8(2,"nl80211: Failed to receive consistent scan result dump - try again");
    FUN_000c863e(piVar2);
  }
  if (iVar3 == 0) {
    FUN_000204c8(2,"nl80211: Received scan results (%lu BSSes)",piVar2[1]);
    memset(auStack_120,0,0x100);
    uVar5 = FUN_000de5dc(param_1,0x300,0x32);
    iVar9 = FUN_000dc892(param_1,uVar5,&LAB_000e9f08_1,auStack_120,0,0);
    if (iVar9 != 0) {
      return piVar2;
    }
    iVar3 = piVar2[1];
    for (iVar9 = 0; iVar3 != iVar9; iVar9 = iVar9 + 1) {
      puVar7 = *(uint **)(*piVar2 + iVar9 * 4);
      puVar8 = auStack_120;
      for (iVar6 = 0; (puVar7 != (uint *)0x0 && (iVar6 != local_24)); iVar6 = iVar6 + 1) {
        if ((*puVar8 == puVar7[3]) && ((*puVar7 & 2) != 0)) {
          cVar1 = local_58[iVar6];
          *puVar7 = *puVar7 & 0xfffffffd;
          puVar7[6] = (int)cVar1;
        }
        puVar8 = puVar8 + 1;
      }
    }
    return piVar2;
  }
LAB_000e9e46:
  pcVar4 = strerror(-iVar3);
  FUN_000204c8(2,"nl80211: Scan result fetch failed: ret=%d (%s)",iVar3,pcVar4);
LAB_000e9e14:
  FUN_000c863e(piVar2);
  return (int *)0x0;
}
