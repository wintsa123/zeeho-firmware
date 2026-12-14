// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Length、FUN_000204c8、FUN_0007edba、FUN_0007ee02、FUN_0007e7e4，使用字符串 "KaY: MKA Use SAK Packet Body Length (%zu byte…"，并访问全局量 LAB_0007f416，根据条件分支处理。
// 名称：FUN_0007f3e4
// 地址：0x7f3e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f3e4(int param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  void *__ptr;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *__s2;
  char *pcVar11;
  uint *puVar12;
  undefined4 *local_3c;

  iVar10 = *(int *)(param_1 + 0x138);
  bVar2 = *(byte *)(param_2 + 3);
  pcVar11 = (char *)((uint)bVar2 | (*(byte *)(param_2 + 2) & 0xf) << 8);
  if ((pcVar11 + -1 < (char *)0x23) && (pcVar11 != (char *)0x1c)) {
    pcVar6 = "KaY: MKA Use SAK Packet Body Length (%zu bytes) should be 0, 28, 36, or more octets";
LAB_0007f416:
    FUN_000204c8(5,pcVar6,pcVar11);
  }
  else {
    if (*(char *)(param_1 + 0x54) == '\0') {
      pcVar11 = "KaY: I can\'t accept the distributed SAK as I am not principal";
    }
    else if (*(char *)(param_1 + 0xdf) == '\0') {
      if ((*(char *)(iVar10 + 0x1c) == '\0') || (*(int *)(iVar10 + 0x18) == 0)) {
        pcVar11 = "KaY: I am not MACsec-desired or without MACsec capable";
      }
      else {
        __s2 = (undefined4 *)(param_1 + 0x108);
        iVar3 = FUN_0007edba(param_1 + 0x58,__s2);
        if (iVar3 == 0) {
          pcVar11 = "KaY: The key server is not in my live peers list";
        }
        else {
          iVar3 = FUN_0007ee02(iVar10 + 0xe,iVar3);
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(iVar10 + 0x9c);
            if (pcVar11 == (char *)0x0) {
              *(undefined2 *)(iVar10 + 2) = 1;
              *(byte *)(iVar10 + 4) = bVar2;
              *(byte *)(param_1 + 299) = bVar2;
              FUN_0007e7e4();
              FUN_0007e83e(*(undefined4 *)(iVar10 + 0x9c));
              FUN_000204c8(4,"KaY: The Key server advise no MACsec");
              *(byte *)(param_1 + 0x129) = bVar2;
              return 0;
            }
            *(undefined1 *)(param_1 + 299) = 1;
            *(undefined1 *)(iVar10 + 4) = 0;
            *(undefined2 *)(iVar10 + 2) = 0x100;
            FUN_0007e7ea(uVar4);
            FUN_0007e83e(*(undefined4 *)(iVar10 + 0x9c));
            FUN_0007f36c(param_2);
            puVar1 = (undefined4 *)(param_1 + 0xe4);
            for (puVar9 = (undefined4 *)*puVar1; puVar1 != puVar9; puVar9 = (undefined4 *)*puVar9) {
              iVar3 = memcmp(puVar9 + -0xb,__s2,0xc);
              if ((iVar3 == 0) &&
                 (uVar8 = *(uint *)(param_2 + 4),
                 puVar9[-8] ==
                 (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18))) {
                FUN_000204c8(2,"KaY: SAK has already been installed - do not set it again");
                return 0;
              }
            }
            puVar12 = (uint *)(param_2 + 8);
            if (pcVar11 == (char *)0x1c) {
              iVar3 = 0x10;
              local_3c = &DAT_001718f8;
              *(undefined4 *)(iVar10 + 0x68) = 0;
            }
            else {
              uVar8 = *puVar12;
              uVar7 = *(uint *)(param_2 + 0xc);
              uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18;
              uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
              if (DAT_001718fc == uVar8 && DAT_001718f8 == uVar7) {
                iVar3 = 0;
              }
              else {
                if (DAT_0017192c != uVar8 || DAT_00171928 != uVar7) {
                  pcVar11 = "KaY: I can\'t support the Cipher Suite advised by key server";
                  goto LAB_0007f426;
                }
                iVar3 = 1;
              }
              puVar12 = (uint *)(param_2 + 0x10);
              local_3c = &DAT_001718f8 + iVar3 * 0xc;
              *(int *)(iVar10 + 0x68) = iVar3;
              iVar3 = (&DAT_00171924)[iVar3 * 0xc];
            }
            __ptr = (void *)FUN_000252ba(iVar3);
            if (__ptr != (void *)0x0) {
              iVar5 = FUN_000b0a14(param_1 + 0x70,*(undefined4 *)(param_1 + 0x90),iVar3 >> 3,puVar12
                                   ,__ptr);
              if (iVar5 == 0) {
                FUN_000208a8(2,"\tAES Key Unwrap of SAK.:",__ptr,iVar3);
                puVar9 = (undefined4 *)FUN_000252ba(0x3c);
                if (puVar9 != (undefined4 *)0x0) {
                  puVar9[2] = *__s2;
                  puVar9[3] = *(undefined4 *)(param_1 + 0x10c);
                  puVar9[4] = *(undefined4 *)(param_1 + 0x110);
                  uVar8 = *(uint *)(param_2 + 4);
                  *puVar9 = __ptr;
                  puVar9[1] = iVar3;
                  puVar9[5] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                              (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
                  puVar9[6] = (*(byte *)(param_2 + 1) & 0x3f) >> 4;
                  bVar2 = *(byte *)(param_2 + 1);
                  *(undefined1 *)((int)puVar9 + 0x1d) = 1;
                  *(undefined1 *)((int)puVar9 + 0x1e) = 1;
                  *(byte *)(puVar9 + 7) = bVar2 >> 6;
                  FUN_00024f7a();
                  iVar3 = *(int *)(param_1 + 0xe4);
                  uVar4 = *(undefined4 *)(iVar10 + 0x9c);
                  puVar9[0xc] = 2;
                  puVar9[0xd] = iVar3;
                  puVar9[0xe] = puVar1;
                  puVar9[10] = 1;
                  *(undefined4 **)(iVar3 + 4) = puVar9 + 0xd;
                  *(undefined4 **)(param_1 + 0xe4) = puVar9 + 0xd;
                  FUN_0007e7fa(uVar4,iVar3,*local_3c,local_3c[1]);
                  FUN_0007e83e(*(undefined4 *)(iVar10 + 0x9c));
                  FUN_0007e800(*(undefined4 *)(iVar10 + 0x9c),(*(byte *)(param_2 + 1) & 0x3f) >> 4);
                  FUN_0007e83e(*(undefined4 *)(iVar10 + 0x9c));
                  FUN_0007e80c(*(undefined4 *)(iVar10 + 0x9c),puVar9 + 2);
                  FUN_0007e820(*(undefined4 *)(iVar10 + 0x9c),*(byte *)(param_2 + 1) >> 6);
                  FUN_0007e804(*(undefined4 *)(iVar10 + 0x9c));
                  FUN_0007e83e(*(undefined4 *)(iVar10 + 0x9c));
                  *(int *)(iVar10 + 0x74) = *(int *)(iVar10 + 0x74) + 1;
                  *(undefined1 *)(param_1 + 0x129) = 1;
                  return 0;
                }
              }
              else {
                FUN_000204c8(5,"KaY: AES unwrap failed");
              }
              free(__ptr);
              return 0xffffffff;
            }
            pcVar11 = "ieee802_1x_mka_decode_dist_sak_body";
            pcVar6 = "KaY-%s: Out of memory";
            goto LAB_0007f416;
          }
          pcVar11 = "KaY: The key server is not elected";
        }
      }
    }
    else {
      pcVar11 = "KaY: Reject distributed SAK since I\'m a key server";
    }
LAB_0007f426:
    FUN_000204c8(5,pcVar11);
  }
  return 0xffffffff;
}
