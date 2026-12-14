// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d540c、FUN_000ca640、FUN_00020a34、FUN_000d67d4、FUN_000cac20，使用字符串 "Failed to assign random MAC address for a sca…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d682c
// 地址：0xd682c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d682c(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;

  iVar8 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    iVar4 = *(int *)(iVar8 + 0xd88) << 0x1f;
    if ((iVar4 < 0) && (*(uint *)(iVar8 + 0x1c0) < 4)) {
      FUN_000d540c(iVar9,*(undefined4 *)(iVar8 + 0xd8c),iVar4,*(uint *)(iVar8 + 0x1c0),param_1,0);
    }
    iVar4 = FUN_000ca640(iVar8);
    if (iVar4 < 0) {
      FUN_00020a34(iVar8,3,"Failed to assign random MAC address for a scan");
      FUN_000d67d4(iVar9);
      FUN_00020a34(iVar8,3,"CTRL-EVENT-SCAN-FAILED ret=-1");
      FUN_000cac20(param_1);
      return;
    }
    FUN_000d5958(iVar8,1);
    if ((int)((uint)*(byte *)(iVar8 + 0x25c) << 0x1a) < 0) {
      FUN_000204c8(2,"Request driver to clear scan cache due to local BSS flush");
      *(byte *)(iVar9 + 0x9c) = *(byte *)(iVar9 + 0x9c) | 2;
    }
    pcVar5 = *(code **)(*(int *)(iVar8 + 0x1a8) + 0x7c);
    if (pcVar5 == (code *)0x0) {
      iVar4 = -1;
    }
    else {
      iVar4 = (*pcVar5)(*(undefined4 *)(iVar8 + 0x128),iVar9);
      if (iVar4 == 0) {
        uVar6 = *(undefined4 *)(iVar9 + 0xbc);
        *(undefined4 *)(iVar8 + 0x270) = *(undefined4 *)(iVar9 + 0xb8);
        *(undefined4 *)(iVar8 + 0x274) = uVar6;
      }
    }
    FUN_000d67d4(iVar9);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (iVar4 == 0) {
      FUN_00024f92(iVar8 + 0x230);
      *(int *)(iVar8 + 0x1c4) = param_1;
      *(int *)(iVar8 + 0x248) = *(int *)(iVar8 + 0x248) + 1;
      *(int *)(iVar8 + 0x268) = *(int *)(iVar8 + 0x268) + 1;
      *(byte *)(iVar8 + 0x25c) = *(byte *)(iVar8 + 0x25c) & 0xd7 | 8;
    }
    else {
      cVar2 = *(char *)(iVar8 + 0xe38);
      FUN_000204c8(5,"sunplus: retry connect");
      bVar1 = *(int *)(iVar8 + 0xf0) != 0;
      bVar3 = cVar2 != '\0';
      FUN_000d5958(iVar8,0);
      FUN_0001e01a(iVar8,0);
      if (*(int *)(iVar8 + 0x1c0) == 3) {
        FUN_000ccbc0(iVar8,*(undefined4 *)(iVar8 + 0x22c));
      }
      pcVar7 = " retry=1";
      if (iVar4 == -0x5f || (bVar1 || bVar3)) {
        pcVar7 = "";
      }
      FUN_00020a34(iVar8,3,"CTRL-EVENT-SCAN-FAILED ret=%d%s",iVar4,pcVar7);
      FUN_000cac20(param_1);
      if (iVar4 == -0x5f || (bVar1 || bVar3)) {
        if (*(int *)(iVar8 + 0x170) != 0) {
          *(undefined4 *)(iVar8 + 0x170) = 0;
        }
      }
      else {
        *(undefined4 *)(iVar8 + 0x224) = *(undefined4 *)(iVar8 + 0x228);
        FUN_000d5814(iVar8,1,0);
      }
      if (*(char *)(iVar8 + 0xe38) != '\0') {
        FUN_000223ac(iVar8);
        return;
      }
    }
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f)) {
      FUN_000d67d4(iVar9);
      return;
    }
    FUN_000d5958(iVar8,0);
    FUN_0001e01a(iVar8,0);
    *(undefined4 *)(iVar8 + 0x1c4) = 0;
  }
  return;
}
