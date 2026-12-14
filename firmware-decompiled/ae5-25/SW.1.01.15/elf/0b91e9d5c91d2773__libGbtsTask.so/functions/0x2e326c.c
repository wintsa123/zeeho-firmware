// 功能：实现 CsrBtGattDataAdvertise：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，使用字符串 "CsrBtGattDataAdvertise"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtGattDataAdvertise
// 地址：0x2e326c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDataAdvertise(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  size_t __n;
  uint *puVar12;
  undefined4 uVar13;
  char cVar14;
  int *piVar15;
  void *pvVar16;
  uint uVar17;
  void *__dest;
  int iVar18;
  char cVar19;
  byte bVar20;
  uint uVar21;
  bool bVar22;
  undefined1 *local_90;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48 [6];
  undefined1 local_30;
  undefined1 local_2f;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtGattDataAdvertise");
  }
  uVar17 = 0;
  iVar4 = *param_3;
  local_60 = 0;
  local_5c = 0;
  pvVar5 = (void *)CsrPmemAlloc(100);
  pbVar6 = memset(pvVar5,0,100);
  pvVar5 = (void *)CsrPmemAlloc(100);
  pbVar7 = memset(pvVar5,0,100);
  local_64 = 0;
  local_63 = 0;
  local_58 = 0;
  local_54 = 0;
  local_62 = 0;
  local_61 = 0;
  local_50 = 0;
  local_4c = 0;
  CsrCmnListInit(local_48,0,0,0);
  piVar15 = (int *)param_1[10];
  if (piVar15 == (int *)0x0) {
    uVar17 = 0;
    uVar21 = 0;
  }
  else {
    uVar21 = 0;
    iVar18 = 0;
    do {
      while ((piVar15[2] == *param_1 || (piVar15[0x14] == 0))) {
LAB_002e3320:
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) goto LAB_002e33ac;
      }
      uVar10 = (uint)*(ushort *)(piVar15 + 0x15);
      if ((uVar10 & 0x808) == 0x808) {
        iVar8 = CsrCmnListElementAddFirst(local_48,0x18);
        *(undefined1 *)(iVar8 + 0x15) = 1;
        puVar12 = (uint *)piVar15[0x14];
        uVar10 = puVar12[1];
LAB_002e335c:
        *(uint *)(iVar8 + 8) = puVar12[3];
        uVar2 = puVar12[2];
        *(byte *)(iVar8 + 0xc) = (byte)uVar2;
        uVar21 = uVar21 + (byte)uVar2 & 0xffff;
LAB_002e336a:
        iVar11 = piVar15[0x14];
        *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar11 + 0x14);
        bVar20 = *(byte *)(iVar11 + 0x10);
        *(byte *)(iVar8 + 0x14) = bVar20;
        uVar17 = uVar17 + bVar20 & 0xffff;
      }
      else {
        if ((int)(uVar10 << 0x1c) < 0) {
          iVar8 = CsrCmnListElementAddLast(local_48,0x18);
          *(undefined1 *)(iVar8 + 0x15) = 2;
          puVar12 = (uint *)piVar15[0x14];
          uVar10 = puVar12[1];
          goto LAB_002e335c;
        }
        if ((uVar10 & 0x404) != 0x404) {
          if (-1 < (int)(uVar10 << 0x1d)) goto LAB_002e3320;
          iVar8 = CsrCmnListElementAddLast(local_48,0x18);
          *(undefined1 *)(iVar8 + 0x15) = 3;
          puVar12 = (uint *)piVar15[0x14];
          uVar10 = *puVar12;
          goto LAB_002e335c;
        }
        iVar8 = CsrCmnListElementAddLast(local_48,0x18);
        *(undefined1 *)(iVar8 + 0x15) = 3;
        puVar12 = (uint *)piVar15[0x14];
        uVar10 = *puVar12;
        *(uint *)(iVar8 + 8) = puVar12[3];
        uVar2 = puVar12[2];
        *(byte *)(iVar8 + 0xc) = (byte)uVar2;
        uVar21 = uVar21 + (byte)uVar2 & 0xffff;
        if (param_4 != 0) goto LAB_002e336a;
        *(undefined4 *)(iVar8 + 0x10) = 0;
        *(undefined1 *)(iVar8 + 0x14) = 0;
      }
      if (iVar18 == 1) {
        if ((uVar10 & 0x18) == 0) {
          iVar18 = 2;
        }
        goto LAB_002e3320;
      }
      if (iVar18 == 2) goto LAB_002e3320;
      if ((uVar10 & 0x18) == 0) {
        iVar18 = 2;
        goto LAB_002e3320;
      }
      piVar15 = (int *)*piVar15;
      if ((uVar10 & 0x10) != 0) {
        iVar18 = 1;
      }
    } while (piVar15 != (int *)0x0);
  }
LAB_002e33ac:
  CsrCmnListSort(local_48,CsrBtGattAdvDataSortByPriority);
  pvVar5 = (void *)CsrPmemAlloc(uVar21);
  pvVar5 = memset(pvVar5,0,uVar21);
  pvVar9 = (void *)CsrPmemAlloc(uVar17);
  pvVar9 = memset(pvVar9,0,uVar17);
  if (local_48[0] != (int *)0x0) {
    pvVar16 = pvVar5;
    piVar15 = local_48[0];
    __dest = pvVar9;
    do {
      __n = (size_t)*(byte *)(piVar15 + 3);
      if ((uVar21 < __n) || (uVar17 < *(byte *)(piVar15 + 5))) {
        iVar18 = ap_is_log_enable();
        if ((iVar18 != 0) && (iVar18 = get_log_level(), 0 < iVar18)) {
          __android_log_print(6,&DAT_002fd634,"err buffer len");
        }
        __n = (size_t)*(byte *)(piVar15 + 3);
      }
      memcpy(pvVar16,(void *)piVar15[2],__n);
      pvVar16 = (void *)((int)pvVar16 + (uint)*(byte *)(piVar15 + 3));
      memcpy(__dest,(void *)piVar15[4],(uint)*(byte *)(piVar15 + 5));
      pbVar1 = (byte *)(piVar15 + 5);
      piVar15 = (int *)*piVar15;
      __dest = (void *)((int)__dest + (uint)*pbVar1);
    } while (piVar15 != (int *)0x0);
  }
  FUN_002e2a34(&local_58,&local_64,&local_50,&local_62,pvVar5,uVar21,pbVar6);
  FUN_002e2a34(&local_54,&local_63,&local_4c,&local_61,pvVar9,uVar17,pbVar7);
  *(undefined1 *)(iVar4 + 8) = 0;
  *(undefined1 *)(iVar4 + 0x10) = 0;
  pvVar16 = (void *)CsrPmemAlloc(0x1f);
  pvVar16 = memset(pvVar16,0,0x1f);
  *(void **)(iVar4 + 0xc) = pvVar16;
  pvVar16 = (void *)CsrPmemAlloc(0x1f);
  pvVar16 = memset(pvVar16,0,0x1f);
  bVar20 = *(byte *)(iVar4 + 8);
  cVar14 = '\x02';
  *(void **)(iVar4 + 0x14) = pvVar16;
  *(byte *)(iVar4 + 8) = bVar20 + 1;
  uVar17 = 1;
  *(undefined1 *)(*(int *)(iVar4 + 0xc) + (uint)bVar20) = 2;
  iVar8 = iVar4 + 8;
  bVar20 = *(byte *)(iVar4 + 8);
  uVar21 = 1;
  *(byte *)(iVar4 + 8) = bVar20 + 1;
  *(undefined1 *)(*(int *)(iVar4 + 0xc) + (uint)bVar20) = 1;
  bVar20 = *(byte *)(iVar4 + 8);
  *(byte *)(iVar4 + 8) = bVar20 + 1;
  *(undefined1 *)(*(int *)(iVar4 + 0xc) + (uint)bVar20) = 0x1a;
  local_5c = *(undefined4 *)(iVar4 + 0x14);
  local_60 = (uint)*(byte *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
  iVar18 = ap_is_log_enable();
  do {
    if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
      __android_log_print(4,&DAT_002fd634,"adv type:0x%x",uVar17);
    }
    switch(uVar21) {
    case 2:
      print_hex("adv service hex:",*(undefined4 *)(pbVar6 + 0x44),pbVar6[0x48]);
      FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x44),pbVar6[0x48],0x16,iVar8);
      FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x44),pbVar7[0x48],0x16,iVar4 + 0x10);
      break;
    case 3:
      FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x4c),pbVar6[0x50],0xff,iVar8);
      FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x4c),pbVar7[0x50],0xff,iVar4 + 0x10);
      break;
    case 4:
      if ((int)((uint)*pbVar6 << 0x1d) < 0) {
        FUN_002e29c8(&local_60,pbVar6 + 0x5c,1,10,iVar8);
      }
      if ((int)((uint)*pbVar7 << 0x1d) < 0) {
        FUN_002e29c8(&local_5c,pbVar7 + 0x5c,1,10,iVar4 + 0x10);
      }
      break;
    case 5:
      cVar3 = CsrUtf8StringLengthInBytes(param_1[2]);
      if (cVar3 == '\0') {
        local_90 = (undefined1 *)CsrPmemAlloc(1);
        *local_90 = 0;
        cVar3 = '\x01';
        bVar22 = (bool)(*pbVar6 & 1);
        if ((*pbVar6 & 1) != 0) goto LAB_002e3a54;
LAB_002e38e2:
        uVar21 = (uint)*pbVar7;
      }
      else {
        local_90 = (undefined1 *)CsrUtf8StrDup(param_1[2]);
        bVar22 = (bool)(*pbVar6 & 1);
        if ((*pbVar6 & 1) == 0) goto LAB_002e38e2;
LAB_002e3a54:
        iVar18 = FUN_002e29c8(&local_60,local_90,cVar3,9,iVar8);
        if (iVar18 == 0) {
          cVar19 = '\x1d' - *(char *)(iVar4 + 8);
          if (cVar19 < 1) {
            bVar22 = false;
            goto LAB_002e38e2;
          }
          uVar13 = CsrUtf8StrDup(param_1[2]);
          CsrUtf8StrTruncate(uVar13,(int)cVar19);
          iVar18 = FUN_002e29c8(&local_60,uVar13,cVar19,8,iVar8);
          bVar22 = iVar18 != 0;
          CsrPmemFree(uVar13);
          uVar21 = (uint)*pbVar7;
        }
        else {
          bVar22 = false;
          uVar21 = *pbVar7 & 0xfe;
          *pbVar7 = (byte)uVar21;
        }
      }
      if ((int)(uVar21 << 0x1f) < 0) {
        bVar20 = bVar22 ^ 1;
        iVar18 = FUN_002e29c8(&local_5c,local_90,cVar3,9,iVar4 + 0x10);
        if (iVar18 != 0) {
          bVar20 = 0;
        }
        if ((bVar20 != 0) && (cVar3 = '\x1d' - *(char *)(iVar4 + 0x10), '\0' < cVar3)) {
          CsrUtf8StrTruncate(local_90);
          FUN_002e29c8(&local_5c,local_90,cVar3,8,iVar4 + 0x10);
        }
      }
      CsrPmemFree(local_90);
      break;
    case 6:
      local_30 = 0x40;
      local_2f = 1;
      if ((int)((uint)*pbVar6 << 0x1e) < 0) {
        iVar18 = FUN_002e29c8(&local_60,&local_30,2,0x19,iVar8);
        uVar21 = (uint)*pbVar7;
        if (iVar18 != 0) {
          uVar21 = uVar21 & 0xfd;
          *pbVar7 = (byte)uVar21;
        }
      }
      else {
        uVar21 = (uint)*pbVar7;
      }
      if ((int)(uVar21 << 0x1e) < 0) {
        FUN_002e29c8(&local_5c,&local_30,2,0x19,iVar4 + 0x10);
      }
      break;
    case 7:
      if ((int)((uint)*pbVar6 << 0x1a) < 0) {
        iVar18 = FUN_002e29c8(&local_60,pbVar6 + 0x5d,4,0x12,iVar8);
        uVar21 = (uint)*pbVar7;
        if (iVar18 != 0) {
          uVar21 = uVar21 & 0xdf;
          *pbVar7 = (byte)uVar21;
        }
      }
      else {
        uVar21 = (uint)*pbVar7;
      }
      if ((int)(uVar21 << 0x1a) < 0) {
        FUN_002e29c8(&local_5c,pbVar7 + 0x5d,4,0x12,iVar4 + 0x10);
      }
      break;
    case 8:
      iVar18 = FUN_002e29c8(&local_60,local_58,local_64,0x10,iVar8);
      if (iVar18 == 0) {
        FUN_002e29c8(&local_5c,local_54,local_63,0x10,iVar4 + 0x10);
      }
      break;
    case 9:
      iVar18 = FUN_002e29c8(&local_60,local_50,local_62,0x11,iVar8);
      if (iVar18 == 0) {
        FUN_002e29c8(&local_5c,local_4c,local_61,0x11,iVar4 + 0x10);
      }
      break;
    case 10:
      if (*(int *)(pbVar6 + 0x54) == 0) {
        iVar18 = ap_is_log_enable();
        if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
          __android_log_print(4,&DAT_002fd634,"adv data uuid128 is null");
        }
      }
      else {
        print_hex("adv data uuid128 hex:",*(int *)(pbVar6 + 0x54),0x10);
        if ((*pbVar6 & 0x10) == 0) {
          uVar13 = 7;
        }
        else {
          uVar13 = 6;
        }
        FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x54),0x10,uVar13,iVar8);
      }
      if (*(int *)(pbVar7 + 0x54) == 0) {
        iVar18 = ap_is_log_enable();
        if ((iVar18 != 0) && (iVar18 = get_log_level(), 1 < iVar18)) {
          __android_log_print(4,&DAT_002fd634,"adv scan uuid128 is null");
        }
      }
      else {
        print_hex("adv data uuid128 hex:",*(int *)(pbVar7 + 0x54),0x10);
        if ((*pbVar7 & 0x10) == 0) {
          uVar13 = 7;
        }
        else {
          uVar13 = 6;
        }
        FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x54),0x10,uVar13,iVar4 + 0x10);
      }
      break;
    case 0xb:
      uVar13 = 0;
      if (pbVar6[0x30] != 0) {
        if (*(byte *)(iVar4 + 8) < 0x1d) {
          uVar13 = FUN_002e28ec(pbVar6[0x30],*(byte *)(iVar4 + 8),2);
        }
        else {
          uVar13 = 0;
        }
      }
      FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x2c),uVar13,0x14,iVar8);
      uVar13 = 0;
      if (pbVar7[0x30] != 0) {
        if (*(byte *)(iVar4 + 0x10) < 0x1d) {
          uVar13 = FUN_002e28ec(pbVar7[0x30],*(byte *)(iVar4 + 0x10),2);
        }
        else {
          uVar13 = 0;
        }
      }
      FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x2c),uVar13,0x14,iVar4 + 0x10);
      break;
    case 0xc:
      if (*(int *)(pbVar6 + 0x58) != 0) {
        FUN_002e29c8(&local_60,*(int *)(pbVar6 + 0x58),0x10,0x15,iVar8);
      }
      if (*(int *)(pbVar7 + 0x58) != 0) {
        FUN_002e29c8(&local_5c,*(int *)(pbVar7 + 0x58),0x10,0x15,iVar4 + 0x10);
      }
      break;
    case 0xd:
      uVar13 = 0;
      if (pbVar6[0x38] != 0) {
        if (*(byte *)(iVar4 + 8) < 0x1d) {
          uVar13 = FUN_002e28ec(pbVar6[0x38],*(byte *)(iVar4 + 8),6);
        }
        else {
          uVar13 = 0;
        }
      }
      iVar18 = FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x34),uVar13,0x17,iVar8);
      if (iVar18 != 0) {
        uVar13 = 0;
        if (pbVar7[0x38] != 0) {
          if (*(byte *)(iVar4 + 0x10) < 0x1d) {
            uVar13 = FUN_002e28ec(pbVar7[0x38],*(byte *)(iVar4 + 0x10),6);
          }
          else {
            uVar13 = 0;
          }
        }
        FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x34),uVar13,0x17,iVar4 + 0x10);
      }
      break;
    case 0xe:
      uVar13 = 0;
      if (pbVar6[0x40] != 0) {
        if (*(byte *)(iVar4 + 8) < 0x1d) {
          uVar13 = FUN_002e28ec(pbVar6[0x40],*(byte *)(iVar4 + 8),6);
        }
        else {
          uVar13 = 0;
        }
      }
      iVar18 = FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x3c),uVar13,0x18,iVar8);
      if (iVar18 != 0) {
        uVar13 = 0;
        if (pbVar7[0x40] != 0) {
          if (*(byte *)(iVar4 + 0x10) < 0x1d) {
            uVar13 = FUN_002e28ec(pbVar7[0x40],*(byte *)(iVar4 + 0x10),6);
          }
          else {
            uVar13 = 0;
          }
        }
        FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x3c),uVar13,0x18,iVar4 + 0x10);
      }
LAB_002e37e0:
      FUN_002e24ac(pbVar6);
      FUN_002e24ac(pbVar7);
      CsrPmemFree(local_58);
      CsrPmemFree(local_54);
      CsrPmemFree(local_50);
      CsrPmemFree(local_4c);
      if (*(char *)(iVar4 + 0x10) == '\0') {
        CsrPmemFree(*(undefined4 *)(iVar4 + 0x14));
        *(undefined4 *)(iVar4 + 0x14) = 0;
      }
      if (*(char *)(iVar4 + 8) == '\0') {
        CsrPmemFree(*(undefined4 *)(iVar4 + 0xc));
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      CsrPmemFree(pvVar5);
      CsrPmemFree(pvVar9);
      CsrCmnListDeinit(local_48);
      if (*(int *)(iVar4 + 0xc) != 0) {
        print_hex("adv data:",*(int *)(iVar4 + 0xc),*(undefined1 *)(iVar4 + 8));
      }
      if (*(int *)(iVar4 + 0x14) != 0) {
        print_hex("adv scan:",*(int *)(iVar4 + 0x14),*(undefined1 *)(iVar4 + 0x10));
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    default:
      uVar21 = (uint)pbVar6[0x28];
      if ((*pbVar6 & 8) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = 2;
      }
      if (uVar21 == 0) {
        local_90 = (undefined1 *)0x0;
      }
      else {
        if (*(byte *)(iVar4 + 8) < 0x1d) {
          local_90 = (undefined1 *)FUN_002e28ec(uVar21,*(byte *)(iVar4 + 8),2);
        }
        else {
          local_90 = (undefined1 *)0x0;
        }
        if (local_90 < uVar21) {
          uVar13 = 2;
        }
      }
      print_hex("adv data uuid16 hex:",*(undefined4 *)(pbVar6 + 0x24));
      FUN_002e29c8(&local_60,*(undefined4 *)(pbVar6 + 0x24),local_90,uVar13,iVar8);
      uVar21 = (uint)pbVar7[0x28];
      if ((*pbVar7 & 8) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = 2;
      }
      if (uVar21 == 0) {
        local_90 = (undefined1 *)0x0;
      }
      else {
        if (*(byte *)(iVar4 + 0x10) < 0x1d) {
          local_90 = (undefined1 *)FUN_002e28ec(uVar21,*(byte *)(iVar4 + 0x10),2);
        }
        else {
          local_90 = (undefined1 *)0x0;
        }
        if (local_90 < uVar21) {
          uVar13 = 2;
        }
      }
      print_hex("adv scan uuid16 hex:",*(undefined4 *)(pbVar7 + 0x24));
      FUN_002e29c8(&local_5c,*(undefined4 *)(pbVar7 + 0x24),local_90,uVar13,iVar4 + 0x10);
      if (cVar14 == '\x0f') goto LAB_002e37e0;
    }
    cVar14 = cVar14 + '\x01';
    uVar17 = uVar17 + 1;
    uVar21 = uVar17 & 0xff;
    iVar18 = ap_is_log_enable();
  } while( true );
}
