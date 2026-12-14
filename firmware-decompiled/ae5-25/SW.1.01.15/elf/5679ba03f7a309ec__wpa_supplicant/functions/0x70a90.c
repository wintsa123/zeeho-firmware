// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000b17d0、FUN_000b17b6、FUN_000b17a2、FUN_000b13c6，使用字符串 "EAP-pwd: unable to malloc space for prf buffe…"，并访问全局量 LAB_00070b04，根据条件分支处理。
// 名称：FUN_00070a90
// 地址：0x70a90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00070a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t __size;
  int iVar4;
  byte *__s;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  size_t sVar14;
  uint local_20c;
  uint local_208;
  byte local_1e5;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  uint uStack_1c0;
  undefined1 auStack_1bc [68];
  undefined1 auStack_178 [68];
  byte local_134 [68];
  byte abStack_f0 [67];
  byte abStack_ad [67];
  byte local_6a [70];

  local_1e4 = 0;
  local_1e0 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    return 0xffffffff;
  }
  memset(local_134,0,0x42);
  uVar2 = FUN_000b17d0(*(undefined4 *)(param_1 + 4));
  uVar3 = FUN_000b17b6(*(undefined4 *)(param_1 + 4));
  __size = FUN_000b17a2(*(undefined4 *)(param_1 + 4));
  iVar4 = FUN_000b13c6(uVar2,abStack_f0,0x42,__size);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  __s = malloc(__size);
  if (__s == (byte *)0x0) {
    FUN_000204c8(3,"EAP-pwd: unable to malloc space for prf buffer");
    iVar4 = 0;
    iVar6 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_000ab41c(uVar2,&local_1e4,&local_1e0);
    iVar4 = 0;
    if (((iVar5 < 0) || (iVar5 = FUN_000b13c6(local_1e4,auStack_1bc,0x42,__size), iVar5 < 0)) ||
       (iVar5 = FUN_000b13c6(local_1e0,auStack_178,0x42,__size), iVar5 < 0)) {
      iVar5 = 0;
      iVar6 = 0;
    }
    else {
      memset(__s,0,__size);
      local_1e5 = 0;
      iVar5 = 0;
      iVar6 = 0;
      uVar13 = 0;
      local_20c = 0;
      local_208 = 0;
      while (local_1e5 < 0x28) {
        local_1e5 = local_1e5 + 1;
        iVar7 = FUN_000709fc();
        if (iVar7 == 0) {
          iVar4 = 0;
          goto LAB_00070b04;
        }
        FUN_000b118c(iVar7,param_9,4);
        FUN_000b118c(iVar7,param_7,param_8);
        FUN_000b118c(iVar7,param_5,param_6);
        FUN_000b118c(iVar7,param_3,param_4);
        FUN_000b118c(iVar7,&local_1e5,1);
        FUN_00070a24(iVar7,&local_1dc);
        uVar11 = uStack_1c0 >> 0x18 & 1;
        local_208 = uVar11 ^ uVar13 & (local_208 ^ uVar11);
        iVar7 = FUN_0007093e(&local_1dc,"EAP-pwd Hunting And Pecking",0x1b,__s,uVar3);
        if (iVar7 < 0) goto LAB_00070b04;
        if ((uVar3 & 7) != 0) {
          FUN_0001f9bc(__s,__size,8 - (uVar3 & 7));
        }
        if (__size == 0) {
          uVar11 = 0;
        }
        else {
          pbVar8 = __s + __size;
          pbVar9 = abStack_f0 + __size;
          uVar11 = 0;
          do {
            pbVar8 = pbVar8 + -1;
            pbVar9 = pbVar9 + -1;
            uVar12 = (uint)*pbVar8 - (uint)*pbVar9;
            uVar11 = (uVar11 ^ uVar12) & (int)(uVar12 - 1 & ~uVar12) >> 0x1f ^ uVar12;
          } while (__s != pbVar8);
        }
        FUN_000b13bc(iVar5,1);
        iVar5 = FUN_000b1394(__s,__size);
        if (iVar5 == 0) {
          FUN_000204c8(3,"EAP-pwd: unable to create x_candidate");
          iVar4 = iVar5;
          goto LAB_00070c62;
        }
        FUN_000208a8(2,"EAP-pwd: x_candidate",__s,__size);
        pbVar8 = local_134;
        for (pbVar9 = __s; __s + __size != pbVar9; pbVar9 = pbVar9 + 1) {
          *pbVar8 = (byte)uVar13 & (*pbVar8 ^ *pbVar9) ^ *pbVar9;
          pbVar8 = pbVar8 + 1;
        }
        FUN_000b13bc(iVar6,1);
        iVar6 = FUN_000b1966(*(undefined4 *)(param_1 + 4),iVar5);
        if (iVar6 == 0) {
          iVar4 = 0;
          goto LAB_00070b04;
        }
        uVar12 = FUN_000ab4a0(*(undefined4 *)(param_1 + 4),auStack_1bc,auStack_178,iVar6);
        if ((int)uVar12 < 0) goto LAB_00070b04;
        local_20c = uVar13 & (local_20c ^ local_1e5) ^ (uint)local_1e5;
        uVar13 = uVar13 | -(uVar12 & (int)uVar11 >> 0x1f) & 0xff;
      }
      if (uVar13 == 0) {
        FUN_000204c8(3,
                     "EAP-pwd: unable to find random point on curve for group %d, something\'s fishy"
                     ,param_2);
      }
      else {
        FUN_000b13bc(iVar5,1);
        iVar5 = FUN_000b1394(local_134,__size);
        iVar4 = iVar5;
        if (iVar5 == 0) {
LAB_00070c62:
          iVar5 = iVar4;
        }
        else {
          iVar4 = FUN_000b1966(*(undefined4 *)(param_1 + 4),iVar5);
          if (((iVar4 == 0) ||
              (iVar7 = FUN_000ab670(*(undefined4 *)(param_1 + 4),iVar4,iVar4), iVar7 < 0)) ||
             ((iVar7 = FUN_000b13c6(iVar4,abStack_ad + 1,0x42,__size), iVar7 < 0 ||
              ((iVar7 = FUN_000b14e4(uVar2,iVar4,iVar4), iVar7 < 0 ||
               (iVar7 = FUN_000b13c6(iVar4,local_6a,0x42,__size), iVar7 < 0)))))) {
            pcVar10 = "SAE: Could not solve y";
LAB_00070d0a:
            uVar2 = 2;
          }
          else {
            pbVar8 = abStack_ad;
            bVar1 = abStack_ad[__size];
            for (sVar14 = 0; pbVar8 = pbVar8 + 1, __size != sVar14; sVar14 = sVar14 + 1) {
              pbVar8[__size] =
                   (*pbVar8 ^ pbVar8[0x42]) & (byte)((int)((local_208 ^ bVar1 & 1) - 1) >> 0x1f) ^
                   pbVar8[0x42];
            }
            memcpy(abStack_ad + 1,local_134,__size);
            FUN_000208a8(2,"EAP-pwd: PWE",abStack_ad + 1,__size << 1);
            iVar7 = FUN_000b1890(*(undefined4 *)(param_1 + 4),abStack_ad + 1);
            *(int *)(param_1 + 8) = iVar7;
            if (iVar7 == 0) {
              pcVar10 = "EAP-pwd: Could not generate PWE";
              goto LAB_00070d0a;
            }
            iVar7 = FUN_000b19cc(*(undefined4 *)(param_1 + 4),iVar7);
            if (iVar7 != 0) {
              uVar2 = 0;
              FUN_000204c8(2,"EAP-pwd: found a PWE in %02d tries",local_20c);
              goto LAB_00070dfe;
            }
            pcVar10 = "EAP-pwd: point is not on curve";
            uVar2 = 3;
          }
          FUN_000204c8(uVar2,pcVar10);
        }
      }
    }
  }
LAB_00070b04:
  FUN_000b17e6(*(undefined4 *)(param_1 + 8),1);
  *(undefined4 *)(param_1 + 8) = 0;
  uVar2 = 1;
LAB_00070dfe:
  FUN_000b13bc(iVar5,1);
  FUN_000b13bc(iVar6,1);
  FUN_000b13bc(iVar4,1);
  FUN_000b13bc(local_1e4,1);
  FUN_000b13bc(local_1e0,1);
  FUN_000202fa(__s,__size);
  memset(auStack_1bc,0,0x42);
  memset(auStack_178,0,0x42);
  uStack_1d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1dc = 0;
  local_1cc = 0;
  local_1c4 = 0;
  uStack_1c8 = uStack_1d8;
  uStack_1c0 = uStack_1d8;
  FUN_000202ce(abStack_ad + 1,0x84);
  return uVar2;
}
