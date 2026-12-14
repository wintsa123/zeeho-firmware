// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000257a0、FUN_00041c14、FUN_000437ca、FUN_000c0bf0，使用字符串 "SME: Association with %02x:%02x:%02x:%02x:%02…"，并访问全局量 DAT_000c0f8d，根据条件分支处理。
// 名称：FUN_000c28b8
// 地址：0xc28b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c28b8(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;

  uVar7 = (uint)*(ushort *)(param_2 + 0xc);
  uVar8 = (uint)*(byte *)(param_1 + 0xe7);
  uVar9 = (uint)*(byte *)(param_1 + 0xe6);
  uVar10 = (uint)*(byte *)(param_1 + 0xe5);
  uVar11 = (uint)*(byte *)(param_1 + 0xe4);
  uVar12 = (uint)*(byte *)(param_1 + 0xe3);
  FUN_00020a34(param_1,2,
               "SME: Association with %02x:%02x:%02x:%02x:%02x:%02x failed: status code %d",
               *(undefined1 *)(param_1 + 0xe2),uVar12,uVar11,uVar10,uVar9,uVar8,uVar7);
  FUN_000257a0(&DAT_000c0f8d,param_1,0);
  if ((((int)((uint)*(byte *)(param_1 + 0xa40) << 0x1f) < 0) && (*(int *)(param_1 + 0xf4) != 0)) &&
     (uVar13 = *(uint *)(*(int *)(param_1 + 0xf4) + 0x90), (uVar13 & 0xc00) != 0)) {
    FUN_00020a34(param_1,2,
                 "PMKSA caching attempt rejected - drop PMKSA cache entry and fall back to SAE authentication"
                 ,uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7);
    FUN_00041c14(*(undefined4 *)(param_1 + 0x1b0));
    FUN_000437ca(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0xf4));
    iVar14 = *(int *)(param_1 + 0xfc);
    if (iVar14 != 0) {
      uVar15 = *(undefined4 *)(param_1 + 0xf4);
      FUN_000c0bf0(param_1,param_1 + 0xe2);
      FUN_000cac80(param_1);
      FUN_000d0500(param_1);
      FUN_000d1380(param_1,iVar14,uVar15);
      return;
    }
  }
  cVar1 = *(char *)(param_1 + 0xdd);
  cVar2 = *(char *)(param_1 + 0xdc);
  cVar3 = *(char *)(param_1 + 0xde);
  cVar4 = *(char *)(param_1 + 0xdf);
  cVar5 = *(char *)(param_1 + 0xe0);
  cVar6 = *(char *)(param_1 + 0xe1);
  iVar14 = FUN_000c0bf0(param_1,param_1 + 0xe2);
  if (iVar14 < 0) {
    FUN_00020a34(param_1,3,"SME: Deauth request to the driver failed");
  }
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  FUN_000cca0c(param_1,param_1 + 0xe2);
  FUN_000ccbc0(param_1,0);
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe2) = 0;
  *(undefined2 *)(param_1 + 0xe6) = 0;
  if (((((cVar2 == '\0' && cVar1 == '\0') && cVar3 == '\0') && cVar4 == '\0') && cVar5 == '\0') &&
      cVar6 == '\0') {
    return;
  }
  FUN_0001e00e(param_1);
  return;
}
