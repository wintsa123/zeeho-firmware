// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00047d64、FUN_000204c8、__errno_location、driver，使用字符串 "AUTH: eapol event not handled %d"，根据条件分支处理。
// 名称：FUN_000482b0
// 地址：0x482b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000482b0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  code *pcVar12;

  iVar7 = FUN_00047d64(param_1[2]);
  if (iVar7 != 0) {
    if (param_3 != 2) {
      FUN_000204c8(2,"AUTH: eapol event not handled %d",param_3);
      return;
    }
    iVar8 = *param_1;
    pcVar12 = *(code **)(*(int *)(iVar8 + 0x1a8) + 0xe4);
    if (param_4 == 0) {
      if (pcVar12 == (code *)0x0) {
        iVar11 = -1;
      }
      else {
        iVar11 = (*pcVar12)(*(undefined4 *)(iVar8 + 0x128),iVar7 + 8,0,0,0xfffffffe);
      }
      uVar1 = *(undefined1 *)(iVar7 + 0xd);
      uVar2 = *(undefined1 *)(iVar7 + 9);
      uVar3 = *(undefined1 *)(iVar7 + 8);
      uVar4 = *(undefined1 *)(iVar7 + 0xc);
      uVar5 = *(undefined1 *)(iVar7 + 0xb);
      uVar6 = *(undefined1 *)(iVar7 + 10);
      pcVar10 = "AUTH: %02x:%02x:%02x:%02x:%02x:%02x unauthorizing port";
    }
    else {
      iVar11 = -1;
      if (pcVar12 != (code *)0x0) {
        iVar11 = (*pcVar12)(*(undefined4 *)(iVar8 + 0x128),iVar7 + 8,1,1,0xffffffff);
      }
      uVar1 = *(undefined1 *)(iVar7 + 0xd);
      uVar2 = *(undefined1 *)(iVar7 + 9);
      uVar3 = *(undefined1 *)(iVar7 + 8);
      uVar4 = *(undefined1 *)(iVar7 + 0xc);
      uVar5 = *(undefined1 *)(iVar7 + 0xb);
      uVar6 = *(undefined1 *)(iVar7 + 10);
      pcVar10 = "AUTH: %02x:%02x:%02x:%02x:%02x:%02x authorizing port";
    }
    FUN_000204c8(2,pcVar10,uVar3,uVar2,uVar6,uVar5,uVar4,uVar1);
    if (iVar11 != 0) {
      piVar9 = __errno_location();
      if (*piVar9 != 2) {
        FUN_000204c8(2,
                     "Could not set station %02x:%02x:%02x:%02x:%02x:%02x flags for kernel driver (errno=%d)"
                     ,*(undefined1 *)(iVar7 + 8),*(undefined1 *)(iVar7 + 9),
                     *(undefined1 *)(iVar7 + 10),*(undefined1 *)(iVar7 + 0xb),
                     *(undefined1 *)(iVar7 + 0xc),*(undefined1 *)(iVar7 + 0xd),*piVar9);
      }
    }
  }
  return;
}
