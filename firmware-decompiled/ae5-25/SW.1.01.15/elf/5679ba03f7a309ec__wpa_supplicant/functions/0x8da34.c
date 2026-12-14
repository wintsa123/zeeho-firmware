// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8904、FUN_00020d64、FUN_0008d560、FUN_000204c8、FUN_000a8964，使用字符串 "IEEE 802.1X: Ignore STA - 802.1X not enabled …"，并访问全局量 LAB_0008da54，根据条件分支处理。
// 名称：FUN_0008da34
// 地址：0x8da34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008da34(char *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;

  iVar7 = *(int *)(param_1 + 8);
  pcVar9 = param_1;
  iVar3 = param_2;
  if (*(int *)(iVar7 + 0x2b0) == 0) {
LAB_0008da54:
    if ((*(int *)(iVar7 + 100) == 0) && (*(int *)(iVar7 + 0x4c0) == 0)) {
      pcVar4 = "IEEE 802.1X: Ignore STA - 802.1X not enabled or forced for WPS";
      uVar5 = 0;
      uVar8 = 0;
      goto LAB_0008da60;
    }
  }
  else if (((*(int *)(iVar7 + 0x178) == 0) || (-1 < *(int *)(param_2 + 0x20) << 0x12)) &&
          (-1 < *(int *)(param_2 + 0x20) << 0x13)) goto LAB_0008da54;
  uVar2 = FUN_000a8904(*(undefined4 *)(param_2 + 0x9c));
  if ((uVar2 == 0xffffffff) ||
     (((uVar8 = 0xd42, (uVar2 & 0xd42) == 0 && (uVar2 != 0x400000)) && (uVar2 != 0x800000)))) {
    if (*(int *)(param_2 + 0x5c) == 0) {
      pcVar9 = "start authentication";
      FUN_00020d64(param_1,param_2 + 8,2,1,"start authentication");
      iVar7 = FUN_0008d560(param_1,param_2);
      *(int *)(param_2 + 0x5c) = iVar7;
      bVar1 = false;
      if (iVar7 == 0) {
        FUN_00020d64(param_1,param_2 + 8,2,2,"failed to allocate state machine");
        return;
      }
    }
    else {
      bVar1 = true;
    }
    *(uint *)(*(int *)(param_2 + 0x5c) + 0xe0) =
         *(uint *)(*(int *)(param_2 + 0x5c) + 0xe0) & 0xfffffffd;
    if (((*(int *)(*(int *)(param_1 + 8) + 100) == 0) &&
        (*(int *)(*(int *)(param_1 + 8) + 0x2b0) != 0)) && (-1 < *(int *)(param_2 + 0x20) << 0xf)) {
      FUN_000204c8(2,"WPS: Do not start EAPOL until EAPOL-Start is received",0,
                   *(int *)(param_2 + 0x20),pcVar9,iVar3);
      *(uint *)(*(int *)(param_2 + 0x5c) + 0xe0) = *(uint *)(*(int *)(param_2 + 0x5c) + 0xe0) | 2;
    }
    uVar8 = *(undefined4 *)(param_2 + 0x9c);
    *(undefined1 *)(*(int *)(*(int *)(param_2 + 0x5c) + 0xe4) + 8) = 1;
    iVar3 = FUN_000a8964(uVar8);
    if (iVar3 == 0) {
      if (bVar1) {
        *(undefined1 *)(*(int *)(param_2 + 0x5c) + 0x21) = 1;
      }
      FUN_0008e960();
      return;
    }
    FUN_00020d64(param_1,param_2 + 8,2,1,"PMK from PMKSA cache - skip IEEE 802.1X/EAP");
    iVar6 = *(int *)(param_2 + 0x5c);
    iVar7 = *(int *)(iVar6 + 0x10c);
    *(undefined1 *)(iVar6 + 0x1a) = 1;
    *(undefined1 *)(*(int *)(iVar6 + 0xe4) + 0x38) = 1;
    *(undefined1 *)(iVar6 + 0x16) = 1;
    *(undefined4 *)(iVar6 + 0x24) = 3;
    *(undefined4 *)(iVar6 + 0x68) = 2;
    *(undefined1 *)(iVar6 + 0xd) = 0;
    if (iVar7 != 0) {
      FUN_00096a40();
    }
    FUN_000aae00(param_1,iVar3,*(undefined4 *)(param_2 + 0x5c));
    FUN_0008b870(param_1,param_2);
    return;
  }
  pcVar4 = "IEEE 802.1X: Ignore STA - using PSK";
  uVar5 = extraout_r2;
LAB_0008da60:
  FUN_000204c8(2,pcVar4,uVar5,uVar8,pcVar9,iVar3);
  FUN_0008d9f8(param_1,param_2);
  return;
}
