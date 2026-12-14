// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000856a0、FUN_000204c8、FUN_0007108c、FUN_0001ec26、FUN_00073f0e，使用字符串 "WPS: Check whether PBC session overlap is pre…"，并访问全局量 LAB_00072c92，根据条件分支处理。
// 名称：FUN_00072b84
// 地址：0x72b84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00072b84(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  void *__s1;
  int iVar8;
  undefined1 *__s2;
  undefined4 uVar9;
  uint uVar10;
  void *__s2_00;
  int iVar11;

  iVar7 = FUN_000856a0(param_3 + 0xa8);
  uVar9 = 0;
  if (iVar7 != 0) {
    __s2_00 = (void *)(param_3 + 0x18);
    FUN_000204c8(2,
                 "WPS: Check whether PBC session overlap is present in scan results; selected BSSID %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25));
    iVar7 = FUN_0007108c(__s2_00);
    if (iVar7 == 0) {
      FUN_000204c8(2,
                   "WPS: Network profile limited to accept only a single BSSID %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_3 + 0x18),*(undefined1 *)(param_3 + 0x19),
                   *(undefined1 *)(param_3 + 0x1a),*(undefined1 *)(param_3 + 0x1b),
                   *(undefined1 *)(param_3 + 0x1c),*(undefined1 *)(param_3 + 0x1d));
    }
    iVar7 = FUN_0001ec26(param_2,0x50f204);
    if (iVar7 == 0) {
      FUN_000204c8(2,"WPS: Selected BSS does not include WPS IE?!");
      __s1 = (void *)0x0;
    }
    else {
      __s1 = (void *)FUN_00073f0e();
      FUN_00020888(2,"WPS: UUID of the selected BSS",__s1,0x10);
    }
    for (uVar10 = 0; uVar10 < *(uint *)(param_1 + 0xce8); uVar10 = uVar10 + 1) {
      iVar11 = *(int *)(param_1 + 0xce4);
      __s2 = (undefined1 *)(iVar11 + uVar10 * 0x2c);
      if ((*(int *)(__s2 + 0x18) != 0) &&
         (iVar8 = memcmp((void *)(param_2 + 0x20),__s2,6), iVar8 != 0)) {
        iVar8 = FUN_0007108c(__s2_00);
        uVar1 = __s2[2];
        uVar6 = *(undefined1 *)(iVar11 + uVar10 * 0x2c);
        uVar5 = __s2[1];
        uVar2 = __s2[3];
        uVar3 = __s2[4];
        uVar4 = __s2[5];
        if (iVar8 == 0) {
          iVar11 = memcmp(__s2,__s2_00,6);
          if (iVar11 != 0) {
            FUN_000204c8(2,
                         "WPS: Ignore another BSS %02x:%02x:%02x:%02x:%02x:%02x in active PBC mode due to local BSSID limitation"
                         ,uVar6,uVar5,uVar1,uVar2,uVar3,uVar4);
            goto LAB_00072c92;
          }
        }
        FUN_000204c8(2,"WPS: Another BSS in active PBC mode: %02x:%02x:%02x:%02x:%02x:%02x",uVar6,
                     uVar5,uVar1,uVar2,uVar3,uVar4);
        FUN_00020888(2,"WPS: UUID of the other BSS",__s2 + 0x1c,0x10);
        if ((__s1 == (void *)0x0) || (iVar11 = memcmp(__s1,__s2 + 0x1c,0x10), iVar11 != 0)) {
          uVar9 = 1;
          FUN_00020a34(param_1,3,
                       "WPS: PBC overlap detected: %02x:%02x:%02x:%02x:%02x:%02x and %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)(param_2 + 0x20),*(undefined1 *)(param_2 + 0x21),
                       *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                       *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),*__s2,__s2[1]
                       ,__s2[2],__s2[3],__s2[4],__s2[5]);
          goto LAB_00072d16;
        }
      }
LAB_00072c92:
    }
    uVar9 = 0;
LAB_00072d16:
    FUN_00020f40(iVar7);
  }
  return uVar9;
}
