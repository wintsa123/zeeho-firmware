// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001faa0、FUN_000204c8、FUN_00020b58、FUN_00048b44、FUN_0004a05e，使用字符串 "feature_cap="，并访问全局量 LAB_0004f828，根据条件分支处理。
// 名称：FUN_0004f6aa
// 地址：0x4f6aa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004f6aa(int *param_1,uint param_2,undefined1 *param_3,byte *param_4,byte *param_5,
                 byte *param_6,uint param_7,uint param_8,byte param_9,uint param_10,int param_11,
                 int param_12,int param_13,int param_14,uint param_15,int param_16,int param_17,
                 undefined4 param_18,int param_19,undefined4 param_20)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *__src;
  byte *pbVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  void *__s1;
  undefined1 uVar14;
  uint uVar15;
  char *pcVar16;
  size_t __n;
  uint uVar17;
  uint uVar18;
  char *pcVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte local_194 [8];
  char local_18c [100];
  char local_128 [4];
  undefined4 auStack_124 [2];
  undefined2 local_11c;

  uVar15 = (uint)param_9;
  if (param_3 == (undefined1 *)0x0) {
    return;
  }
  if (param_4 == (byte *)0x0) {
    param_4 = local_194;
  }
  if (param_5 == (byte *)0x0) {
    param_5 = local_194;
  }
  local_194[0] = 0;
  local_194[1] = 0;
  local_194[2] = 0;
  local_194[3] = 0;
  if (param_6 == (byte *)0x0) {
    param_6 = local_194;
  }
  local_194[4] = 0;
  local_194[5] = 0;
  local_128[0] = '\0';
  if ((param_16 != 0) && (param_17 != 0)) {
    pcVar13 = " feature_cap=";
    pcVar19 = local_128;
    do {
      pcVar16 = pcVar19;
      pcVar11 = pcVar13;
      uVar9 = *(undefined4 *)(pcVar11 + 4);
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar11;
      *(undefined4 *)(pcVar16 + 4) = uVar9;
      pcVar19 = pcVar16 + 8;
      pcVar13 = pcVar11 + 8;
    } while (pcVar11 + 8 != "_cap=");
    uVar1 = *(undefined2 *)(pcVar11 + 0xc);
    pcVar19[0] = '_';
    pcVar19[1] = 'c';
    pcVar19[2] = 'a';
    pcVar19[3] = 'p';
    *(undefined2 *)(pcVar16 + 0xc) = uVar1;
    iVar3 = FUN_0001faa0((int)&local_11c + 1,0xf3,param_16,param_17);
    if (iVar3 != param_17 * 2) {
      FUN_000204c8(4,"P2PS feature_cap bytes truncated");
    }
  }
  if (param_14 != 0) {
    uVar20 = param_3[1];
    uVar14 = *param_3;
    bVar33 = param_5[4];
    uVar21 = param_3[2];
    uVar22 = param_3[3];
    bVar26 = param_4[2];
    bVar27 = param_4[3];
    uVar23 = param_3[4];
    uVar18 = (uint)*param_5;
    uVar24 = param_3[5];
    bVar30 = param_5[1];
    bVar28 = param_4[4];
    uVar12 = (uint)*param_4;
    bVar31 = param_5[2];
    bVar32 = param_5[3];
    bVar34 = param_5[5];
    bVar25 = param_4[1];
    bVar29 = param_4[5];
    param_2 = param_7;
    if (param_15 != 0) {
      pcVar13 =
      "P2PS-PROV-START %02x:%02x:%02x:%02x:%02x:%02x adv_id=%x conncap=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d info=\'%s\'%s"
      ;
      param_7 = uVar12;
      uVar12 = param_8;
      param_8 = uVar18;
      uVar18 = param_10;
LAB_0004f828:
      FUN_00020b58(param_1,3,pcVar13,uVar14,uVar20,uVar21,uVar22,uVar23,uVar24,param_2,uVar15,
                   param_7,bVar25,bVar26,bVar27,bVar28,bVar29,uVar12,param_8,bVar30,bVar31,bVar32,
                   bVar33,bVar34,uVar18,param_15,local_128);
      return;
    }
    pcVar13 =
    "P2PS-PROV-START %02x:%02x:%02x:%02x:%02x:%02x adv_id=%x conncap=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d%s"
    ;
    param_7 = uVar15;
LAB_0004f7d2:
    FUN_00020b58(param_1,3,pcVar13,uVar14,uVar20,uVar21,uVar22,uVar23,uVar24,param_2,param_7,uVar12,
                 bVar25,bVar26,bVar27,bVar28,bVar29,param_8,uVar18,bVar30,bVar31,bVar32,bVar33,
                 bVar34,param_10,local_128);
    return;
  }
  iVar3 = FUN_00048b44(param_1);
  iVar4 = FUN_0004a05e(param_1[0x33]);
  if ((param_2 != 0) && (param_2 != 0xc)) {
    if ((iVar3 != 0) && (iVar5 = FUN_0004a698(*param_1), iVar5 == 0)) {
      FUN_0004f114(param_1,iVar3 + 0x50);
    }
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2ac) == 0)) {
      FUN_00020a34(param_1,2,"P2P: Remove empty persistent group id=%d",*(undefined4 *)(iVar4 + 8));
      FUN_0001e05a(param_1,iVar4);
      FUN_0001c94a(param_1[0x33],*(undefined4 *)(iVar4 + 8));
    }
    FUN_00020b58(param_1,3,
                 "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x%s"
                 ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_2,param_7,
                 *param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],param_8,*param_5,
                 param_5[1],param_5[2],param_5[3],param_5[4],param_5[5],local_128);
    return;
  }
  iVar5 = 0;
  if (param_11 != 0) {
    if (param_12 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0004f620(param_1,param_3,param_11);
      if (((iVar5 != 0) && (*(int *)(iVar5 + 0x230) != 3)) &&
         (iVar6 = FUN_0004886c(param_6), iVar6 != 0)) {
        FUN_00020a34(param_1,5,
                     "P2P: Peer device is a GO in a persistent group, but it did not provide the intended MAC address"
                    );
        return;
      }
    }
  }
  bVar2 = false;
  while (iVar6 = FUN_0004f620(param_1,param_3,0), iVar6 != 0) {
    if (((iVar5 != 0) && (__n = *(size_t *)(iVar5 + 0x14), __n == *(size_t *)(iVar6 + 0x14))) &&
       ((iVar7 = memcmp((void *)(iVar6 + 0x18),(void *)(iVar5 + 0x18),6), iVar7 == 0 &&
        (iVar7 = memcmp(*(void **)(iVar6 + 0x10),*(void **)(iVar5 + 0x10),__n), iVar7 == 0)))) {
      if (!bVar2) goto LAB_0004fa46;
      goto LAB_0004fa3a;
    }
    if ((*(int *)(iVar6 + 0x230) == 3) && (uVar12 = *(uint *)(iVar6 + 0x2ac), 1 < uVar12)) {
      iVar7 = *(int *)(iVar6 + 0x2a8);
      uVar18 = 0;
      do {
        __s1 = (void *)(uVar18 * 6 + iVar7);
        iVar8 = memcmp(__s1,param_3,6);
        uVar17 = uVar18 + 1;
        if (iVar8 == 0) {
          memmove(__s1,(void *)(uVar17 * 6 + iVar7),(uVar12 - uVar18) * 6 - 6);
          break;
        }
        uVar18 = uVar17;
      } while (uVar12 != uVar17);
      *(int *)(iVar6 + 0x2ac) = *(int *)(iVar6 + 0x2ac) + -1;
    }
    else {
      FUN_00020a34(param_1,2,"P2P: Remove stale persistent group id=%d",*(undefined4 *)(iVar6 + 8));
      FUN_0001e05a(param_1,iVar6);
      FUN_0001c94a(param_1[0x33],*(undefined4 *)(iVar6 + 8));
    }
    bVar2 = true;
  }
  if (bVar2) {
LAB_0004fa3a:
    FUN_0004b1e8(param_1[5]);
  }
  if (iVar5 != 0) {
LAB_0004fa46:
    if ((iVar3 != 0) && (iVar6 = FUN_0004a698(*param_1), iVar6 == 0)) {
      FUN_0004f114(param_1,iVar3 + 0x50);
    }
    if (((iVar4 != 0) && (iVar4 != iVar5)) && (*(int *)(iVar4 + 0x2ac) == 0)) {
      FUN_00020a34(param_1,2,"P2P: Remove empty persistent group id=%d",*(undefined4 *)(iVar4 + 8));
      FUN_0001e05a(param_1,iVar4);
      FUN_0001c94a(param_1[0x33],*(undefined4 *)(iVar4 + 8));
    }
    param_10 = *(uint *)(iVar5 + 8);
    pcVar13 =
    "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x persist=%d%s"
    ;
    bVar34 = param_5[5];
    bVar33 = param_5[4];
    bVar32 = param_5[3];
    bVar31 = param_5[2];
    bVar30 = param_5[1];
    uVar18 = (uint)*param_5;
    bVar29 = param_4[5];
    bVar28 = param_4[4];
    bVar27 = param_4[3];
    bVar26 = param_4[2];
    bVar25 = param_4[1];
    uVar12 = (uint)*param_4;
    uVar24 = param_3[5];
    uVar23 = param_3[4];
    uVar22 = param_3[3];
    uVar21 = param_3[2];
    uVar20 = param_3[1];
    uVar14 = *param_3;
    goto LAB_0004f7d2;
  }
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0xb8) = 0;
  *(byte *)(iVar5 + 0xb4) = *(byte *)(iVar5 + 0xb4) & 0xf7;
  if (uVar15 != 4) {
    if ((iVar3 != 0) && (iVar5 = FUN_0004a698(*param_1), iVar5 == 0)) {
      FUN_0004f114(param_1,iVar3 + 0x50);
    }
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2ac) == 0)) {
      FUN_00020a34(param_1,2,"P2P: Remove empty persistent group id=%d",*(undefined4 *)(iVar4 + 8));
      FUN_0001e05a(param_1,iVar4);
      FUN_0001c94a(param_1[0x33],*(undefined4 *)(iVar4 + 8));
    }
    if (uVar15 == 2) {
      if (param_19 == 0) {
        local_18c[0] = '\0';
      }
      else {
        FUN_0001faa0(local_18c,0x41,param_19,param_20);
      }
      if (param_19 == 0) {
        pcVar13 = "";
      }
      else {
        pcVar13 = " group_ssid=";
      }
      FUN_00020b58(param_1,3,
                   "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d conncap=%x adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d join=%02x:%02x:%02x:%02x:%02x:%02x%s%s%s"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_2,2,
                   param_7,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],param_8,
                   *param_5,param_5[1],param_5[2],param_5[3],param_5[4],param_5[5],param_10,*param_6
                   ,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],local_128,pcVar13,
                   local_18c);
      return;
    }
    pcVar13 =
    "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d conncap=%x adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d%s"
    ;
    uVar18 = (uint)param_5[5];
    bVar34 = param_5[4];
    bVar33 = param_5[3];
    bVar32 = param_5[2];
    bVar31 = param_5[1];
    bVar30 = *param_5;
    uVar12 = (uint)param_4[5];
    bVar29 = param_4[4];
    bVar28 = param_4[3];
    bVar27 = param_4[2];
    bVar26 = param_4[1];
    bVar25 = *param_4;
    uVar24 = param_3[5];
    uVar23 = param_3[4];
    uVar22 = param_3[3];
    uVar21 = param_3[2];
    uVar20 = param_3[1];
    uVar14 = *param_3;
    param_15 = param_10;
    goto LAB_0004f828;
  }
  local_18c[0] = '\0';
  if (iVar3 == 0) {
    if (param_13 == 0) {
      *(byte *)(iVar5 + 0xb4) = *(byte *)(iVar5 + 0xb4) | 8;
      *(undefined4 *)(iVar5 + 0xb8) = param_18;
    }
    iVar3 = FUN_0004a074(param_1);
    if (iVar3 == 0) {
      __src = param_1 + 0x14;
LAB_0004fb42:
      memcpy(local_18c,__src,100);
      if (local_18c[0] != '\0') {
        if (param_13 != 0) {
          if (iVar4 == 0) {
            FUN_0004ddc8(param_1,1,param_18,0,0,0,0,0,0,0);
          }
          else {
            uVar9 = 0;
            if (*(int *)(iVar4 + 0x230) == 3) {
              uVar9 = 0xf;
            }
            FUN_0004de84(param_1,iVar4,0,0,param_18,0,0,0,0,0,0,0,uVar9,0,0);
          }
        }
        if (param_10 == 8) goto LAB_0004fb94;
        goto LAB_0004fbb0;
      }
    }
    else if (*(char *)((int)param_1 + 0xad6) != '\0') {
      __src = (int *)((int)param_1 + 0xad6);
      goto LAB_0004fb42;
    }
    FUN_0004f6aa(param_1,8,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0,0,0,0,0,0,0,0,0,0);
  }
  else {
    if (param_10 == 8) {
      memcpy(local_18c,(void *)(iVar3 + 0x50),100);
      iVar4 = FUN_0004886c(param_6);
      if (iVar4 == 0) {
        FUN_00020a34(iVar3,2,"P2P: Setting PIN-1 for %02x:%02x:%02x:%02x:%02x:%02x",*param_6,
                     param_6[1],param_6[2],param_6[3],param_6[4],param_6[5]);
        pbVar10 = param_6;
      }
      else {
        FUN_00020a34(iVar3,2,"P2P: Setting PIN-1 for ANY");
        pbVar10 = (byte *)0x0;
      }
      FUN_00086a58(iVar3,pbVar10,"12345670",0,0,0);
LAB_0004fb94:
      param_1[0x32d] = *(int *)param_6;
      *(undefined2 *)(param_1 + 0x32e) = *(undefined2 *)(param_6 + 4);
      *(byte *)(param_1 + 0x315) = *(byte *)(param_1 + 0x315) | 8;
    }
LAB_0004fbb0:
    FUN_00020b58(param_1,3,
                 "P2PS-PROV-DONE %02x:%02x:%02x:%02x:%02x:%02x status=%d conncap=%x adv_id=%x adv_mac=%02x:%02x:%02x:%02x:%02x:%02x session=%x mac=%02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%d go=%s%s"
                 ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_2,4,param_7,
                 *param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],param_8,*param_5,
                 param_5[1],param_5[2],param_5[3],param_5[4],param_5[5],param_10,local_18c,local_128
                );
  }
  return;
}
