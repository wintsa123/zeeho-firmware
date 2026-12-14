// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recv、__errno_location、strerror、FUN_000204c8、FUN_000eadf4，使用字符串 "nl80211: Monitor socket recv failed: %s"，并访问全局量 LAB_000e95a0，按多分支选择处理路径。
// 名称：FUN_000e9572
// 地址：0xe9572
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e9572(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  undefined1 auStack_cc0 [24];
  ushort *local_ca8;
  undefined4 local_ca4;
  int local_c98;
  undefined4 local_c88;
  undefined1 *local_c84;
  ushort *local_c80;
  int local_c7c;
  uint local_c78;
  int local_c74 [37];
  ushort auStack_be0 [2];
  undefined1 auStack_bdc [3000];

  sVar3 = recv(param_1,auStack_be0,3000,0);
  if (sVar3 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    pcVar8 = "nl80211: Monitor socket recv failed: %s";
    uVar6 = 5;
LAB_000e95a0:
    FUN_000204c8(uVar6,pcVar8,pcVar5);
    return;
  }
  iVar7 = FUN_000eadf4(auStack_cc0,auStack_be0,sVar3,0);
  if (iVar7 != 0) {
    FUN_000204c8(3,"nl80211: received invalid radiotap frame");
    return;
  }
  puVar15 = (ushort *)0x0;
  uVar9 = 0;
  bVar1 = false;
  iVar7 = 0;
  bVar2 = false;
  while (pcVar5 = (char *)FUN_000eae78(auStack_cc0), pcVar5 != (char *)0xfffffffe) {
    if (pcVar5 != (char *)0x0) {
      pcVar8 = "nl80211: received invalid radiotap frame (%d)";
      uVar6 = 3;
      goto LAB_000e95a0;
    }
    switch(local_ca4) {
    case 1:
      if ((int)((uint)(byte)*local_ca8 << 0x1b) < 0) {
        sVar3 = sVar3 + -4;
      }
      break;
    case 2:
      puVar15 = (ushort *)((uint)(byte)*local_ca8 * 5);
      break;
    case 5:
      iVar7 = (int)(char)(byte)*local_ca8;
      break;
    case 0xe:
      bVar1 = true;
      break;
    case 0xf:
      bVar2 = true;
      uVar9 = *local_ca8 & 1;
    }
  }
  if (bVar1) {
    iVar11 = -2;
    if (bVar2) {
      return;
    }
LAB_000e966a:
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x23d) << 0x1f)) {
      return;
    }
    iVar16 = (int)auStack_be0 + local_c98;
    puVar13 = (undefined1 *)(sVar3 - local_c98);
    uVar9 = (*(ushort *)((int)auStack_be0 + local_c98) & 0xf) >> 2;
    if (uVar9 == 1) {
      FUN_000204c8(2,"CTRL",iVar11);
    }
    else if (uVar9 != 2) {
      if (uVar9 != 0) {
        return;
      }
      memset(&local_c7c,0,0x9c);
      uVar6 = *(undefined4 *)(param_2 + 0x40);
      uVar10 = 0x12;
      local_c88 = iVar16;
      local_c84 = puVar13;
      local_c80 = puVar15;
      local_c74[0] = iVar7;
      goto LAB_000e96a6;
    }
    if ((undefined1 *)0x17 < puVar13) {
      FUN_000e9530(param_2 + 0x40,iVar16,puVar13);
    }
  }
  else {
    puVar12 = (ushort *)((int)auStack_be0 + local_c98);
    iVar11 = sVar3 - local_c98;
    if (!bVar2) goto LAB_000e966a;
    uVar14 = (uint)*puVar12;
    uVar6 = *(undefined4 *)(param_2 + 0x40);
    memset(local_c74,0,0x94);
    uVar10 = 0x10;
    local_c88 = CONCAT22((short)((uVar14 & 0xff) >> 4),(short)((uVar14 & 0xf) >> 2));
    local_c84 = auStack_bdc + local_c98;
    local_c80 = puVar12;
    local_c7c = iVar11;
    local_c78 = uVar9 ^ 1;
LAB_000e96a6:
    FUN_000d2318(uVar6,uVar10,&local_c88);
  }
  return;
}
