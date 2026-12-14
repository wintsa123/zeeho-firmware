// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、memcmp、FUN_00020888、FUN_000257a0、FUN_000c20a8，使用字符串 "SME: Ignore authentication event when network…"，并访问全局量 LAB_000c25c4，根据条件分支处理。
// 名称：FUN_000c25ae
// 地址：0xc25ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c25ae(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined *__ptr;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  void *__s1;
  int iVar9;
  uint uVar10;
  size_t __size;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;

  iVar9 = *(int *)(param_1 + 0xf4);
  if (iVar9 == 0) {
    pcVar4 = "SME: Ignore authentication event when network is not selected";
LAB_000c25c4:
    FUN_00020a34(param_1,2,pcVar4);
    return;
  }
  if (*(int *)(param_1 + 0x1c0) != 4) {
    pcVar4 = "SME: Ignore authentication event when not in authenticating state";
    goto LAB_000c25c4;
  }
  __s1 = (void *)(param_1 + 0xe2);
  iVar1 = memcmp(__s1,param_2,6);
  if (iVar1 != 0) {
    FUN_00020a34(param_1,2,
                 "SME: Ignore authentication with unexpected peer %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  FUN_00020a34(param_1,2,
               "SME: Authentication response: peer=%02x:%02x:%02x:%02x:%02x:%02x auth_type=%d auth_transaction=%d status_code=%d"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
               *(undefined2 *)(param_2 + 0xc),*(undefined2 *)(param_2 + 0xe),
               *(undefined2 *)(param_2 + 0x10));
  FUN_00020888(1,"SME: Authentication response IEs",*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x18));
  FUN_000257a0(&DAT_000c0f69,param_1,0);
  if (*(short *)(param_2 + 0xc) == 3) {
    iVar1 = FUN_000c20a8(param_1,*(undefined2 *)(param_2 + 0xe),*(undefined2 *)(param_2 + 0x10),
                         *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),0,param_2);
    if (iVar1 < 0) goto LAB_000c26ee;
    if (iVar1 != 1) {
      return;
    }
    iVar1 = FUN_000c0b70(param_1,__s1);
    if (iVar1 < 0) {
      return;
    }
  }
  if (*(short *)(param_2 + 0x10) == 0) {
    if (*(short *)(param_2 + 0xc) == 2) {
      iVar1 = *(int *)(param_1 + 0xf7c);
      if (iVar1 == 0) {
        uVar5 = 0;
        uVar8 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(iVar1 + 4);
        uVar8 = *(undefined4 *)(iVar1 + 8);
      }
      iVar1 = FUN_000287d2(*(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 0x18),0,param_2,uVar8,uVar5);
      if (iVar1 < 0) {
        FUN_00020a34(param_1,2,"SME: FT Authentication response processing failed");
        FUN_00020a34(param_1,3,
                     "CTRL-EVENT-DISCONNECTED bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d locally_generated=1"
                     ,*(undefined1 *)(param_1 + 0xe2),*(undefined1 *)(param_1 + 0xe3),
                     *(undefined1 *)(param_1 + 0xe4),*(undefined1 *)(param_1 + 0xe5),
                     *(undefined1 *)(param_1 + 0xe6),*(undefined1 *)(param_1 + 0xe7),3);
        FUN_000cca0c(param_1,__s1);
        FUN_000d0500(param_1);
        return;
      }
    }
    FUN_000c11d0(param_1,*(undefined4 *)(iVar9 + 0x230),param_2,*(undefined2 *)(param_2 + 0xc));
    return;
  }
  iVar9 = *(int *)(param_2 + 0x14);
  if (iVar9 == 0) {
    __ptr = (undefined *)0x0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x18);
    if (iVar1 == 0) {
      __ptr = (undefined *)0x0;
    }
    else {
      __size = iVar1 * 2 + 1;
      __ptr = malloc(__size);
      if (__ptr != (undefined *)0x0) {
        FUN_0001faa0(__ptr,__size,iVar9,iVar1);
      }
    }
  }
  uVar6 = (uint)(byte)param_2[1];
  uVar2 = (uint)(byte)param_2[2];
  uVar14 = (uint)(byte)param_2[3];
  uVar15 = (uint)(byte)param_2[4];
  uVar10 = (uint)(byte)param_2[5];
  uVar11 = (uint)*(ushort *)(param_2 + 0xc);
  uVar12 = (uint)*(ushort *)(param_2 + 0xe);
  uVar13 = (uint)*(ushort *)(param_2 + 0x10);
  if (__ptr == (undefined *)0x0) {
    puVar7 = &DAT_00157976;
    puVar3 = &DAT_00157976;
  }
  else {
    puVar7 = &DAT_00147c23;
    puVar3 = __ptr;
  }
  FUN_00020a34(param_1,3,
               "CTRL-EVENT-AUTH-REJECT %02x:%02x:%02x:%02x:%02x:%02x auth_type=%u auth_transaction=%u status_code=%u%s%s"
               ,*param_2,uVar6,uVar2,uVar14,uVar15,uVar10,uVar11,uVar12,uVar13,puVar7,puVar3);
  free(__ptr);
  if (((*(short *)(param_2 + 0x10) == 0xd) &&
      (*(uint *)(param_1 + 0x9b8) != (uint)*(ushort *)(param_2 + 0xc))) &&
     (*(int *)(*(int *)(param_1 + 0xf4) + 0x9c) != 4)) {
    FUN_000cac80(param_1);
    if (*(short *)(param_2 + 0xc) == 0) {
      iVar9 = *(int *)(param_1 + 0xf4);
      pcVar4 = "SME: Trying SHARED auth";
      *(undefined4 *)(iVar9 + 0x9c) = 2;
    }
    else {
      if (*(short *)(param_2 + 0xc) != 1) {
        return;
      }
      iVar9 = *(int *)(param_1 + 0xf4);
      *(undefined4 *)(iVar9 + 0x9c) = 4;
      pcVar4 = "SME: Trying LEAP auth";
    }
    FUN_00020a34(param_1,2,pcVar4,iVar9,uVar6,uVar2,uVar14,uVar15,uVar10,uVar11,uVar12,uVar13,puVar7
                 ,puVar3);
    FUN_000cd0a8(param_1,*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0xf4));
    return;
  }
LAB_000c26ee:
  FUN_000cca0c(param_1,__s1);
  FUN_000ccbc0(param_1,0);
  return;
}
