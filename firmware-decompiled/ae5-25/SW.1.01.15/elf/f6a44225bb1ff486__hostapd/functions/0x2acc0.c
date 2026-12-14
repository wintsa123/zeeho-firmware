// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00036092、FUN_000360de、FUN_0003610c、FUN_000337a0、EAPOL，使用字符串 "WPA: Send EAPOL(version=%d secure=%d mic=%d a…"，并访问全局量 LAB_0002af36，根据条件分支处理。
// 名称：FUN_0002acc0
// 地址：0x2acc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002acc0(int param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5,
                 void *param_6,uint param_7,int param_8,uint param_9,uint param_10)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *__ptr;
  undefined4 uVar4;
  undefined1 *__dest;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 *__dest_00;
  code *pcVar11;
  size_t sVar12;
  double dVar13;
  uint local_64;
  uint local_5c;
  int local_54;
  undefined4 local_48 [4];
  undefined1 auStack_38 [20];

  iVar2 = FUN_00036092(*(undefined4 *)(param_2 + 0x29c),*(undefined4 *)(param_2 + 0xe0));
  if ((param_10 == 0) && (iVar3 = FUN_000360de(*(undefined4 *)(param_2 + 0x29c)), iVar3 == 0)) {
    iVar3 = FUN_0003610c(*(undefined4 *)(param_2 + 0x29c));
    if (iVar3 == 0) {
      if (*(int *)(param_2 + 0x298) == 8) {
        param_10 = 1;
      }
      else {
        param_10 = 2;
      }
    }
    else {
      param_10 = 3;
    }
  }
  uVar8 = param_3 & 8;
  FUN_000337a0(2,
               "WPA: Send EAPOL(version=%d secure=%d mic=%d ack=%d install=%d pairwise=%d kde_len=%zu keyidx=%d encr=%d)"
               ,param_10,(param_3 & 0x3ff) >> 9,(param_3 & 0x1ff) >> 8,(param_3 & 0xff) >> 7,
               (param_3 & 0x7f) >> 6,(param_3 & 0xf) >> 3,param_7,param_8,param_9);
  sVar12 = param_7;
  if (((param_10 == 2) || (iVar3 = thunk_FUN_0003610c(*(undefined4 *)(param_2 + 0x29c)), iVar3 != 0)
      ) || (local_64 = 0, param_10 == 3)) {
    if (param_9 == 0) {
      local_64 = param_9;
    }
    else {
      local_64 = param_7 & 7;
      if (-1 < (int)-param_7) {
        local_64 = -(-param_7 & 7);
      }
      if ((param_7 & 7) != 0) {
        local_64 = 8 - local_64;
      }
      sVar12 = local_64 + 8 + param_7;
    }
  }
  local_54 = sVar12 + iVar2 + 0x53;
  if ((iVar2 == 0) && (param_9 != 0)) {
    local_54 = local_54 + 0x10;
  }
  __ptr = (undefined1 *)FUN_000342d6(local_54);
  if (__ptr == (undefined1 *)0x0) {
    return;
  }
  *__ptr = (char)*(undefined4 *)(param_1 + 0x78);
  __ptr[1] = 3;
  *(ushort *)(__ptr + 2) =
       (ushort)((local_54 - 4U & 0xff) << 8) | (ushort)(local_54 - 4U >> 8) & 0xff;
  puVar9 = __ptr + 0x51;
  iVar3 = *(int *)(param_2 + 0x294);
  if (iVar3 == 2) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0xfe;
  }
  __ptr[4] = uVar6;
  local_5c = param_10 | param_3;
  if (param_9 == 0) {
    if (iVar3 != 2) goto LAB_0002af36;
  }
  else if (iVar3 == 2) {
    local_5c = local_5c | 0x1000;
  }
  else {
LAB_0002af36:
    local_5c = local_5c | param_8 << 4;
  }
  __ptr[5] = (char)(local_5c >> 8);
  __ptr[6] = (char)local_5c;
  if (uVar8 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 0x298);
  }
  if ((*(int *)(param_2 + 0x294) == 2) && (uVar8 == 0)) {
    __ptr[7] = 0;
    __ptr[8] = 0;
  }
  else {
    uVar1 = FUN_00036c98(uVar4);
    __ptr[8] = (char)uVar1;
    __ptr[7] = (char)((ushort)uVar1 >> 8);
  }
  *(undefined1 *)(param_2 + 0x240) = *(undefined1 *)(param_2 + 0x237);
  *(undefined4 *)(param_2 + 0x238) = *(undefined4 *)(param_2 + 0x22f);
  *(undefined4 *)(param_2 + 0x23c) = *(undefined4 *)(param_2 + 0x233);
  *(undefined1 *)(param_2 + 0x237) = *(undefined1 *)(param_2 + 0x22e);
  *(undefined4 *)(param_2 + 0x22f) = *(undefined4 *)(param_2 + 0x226);
  *(undefined4 *)(param_2 + 0x233) = *(undefined4 *)(param_2 + 0x22a);
  *(undefined1 *)(param_2 + 0x22e) = *(undefined1 *)(param_2 + 0x225);
  *(undefined4 *)(param_2 + 0x226) = *(undefined4 *)(param_2 + 0x21d);
  *(undefined4 *)(param_2 + 0x22a) = *(undefined4 *)(param_2 + 0x221);
  FUN_00032cdc(param_2 + 0x21d,8);
  *(undefined4 *)(__ptr + 9) = *(undefined4 *)(param_2 + 0x21d);
  *(undefined4 *)(__ptr + 0xd) = *(undefined4 *)(param_2 + 0x221);
  FUN_000337d8(2,"WPA: Replay Counter",__ptr + 9,8);
  *(undefined1 *)(param_2 + 0x225) = 1;
  if (param_5 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(__ptr + 0x11);
    puVar7 = param_5;
    do {
      puVar10 = puVar7 + 1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar10;
    } while (puVar10 != param_5 + 8);
  }
  if (param_4 != (undefined4 *)0x0) {
    *(undefined4 *)(__ptr + 0x41) = *param_4;
    *(undefined4 *)(__ptr + 0x45) = param_4[1];
  }
  if (param_6 == (void *)0x0) {
LAB_0002aec4:
    if ((int)(local_5c << 0x17) < 0) {
      if ((*(char *)(param_2 + 0x212) == '\0') || (iVar2 == 0)) {
        FUN_0002a50e(param_1,param_2 + 8,0,"PTK not valid when sending EAPOL-Key frame");
      }
      else {
        iVar2 = FUN_00036138(param_2 + 0xf4,*(undefined4 *)(param_2 + 500),
                             *(undefined4 *)(param_2 + 0x29c),param_10,__ptr,local_54,puVar9);
        if (-1 < iVar2) {
          if (((uVar8 == 0) && (0.0 < *(double *)(param_1 + 0xa8))) &&
             (dVar13 = drand48(), dVar13 < *(double *)(param_1 + 0xa8))) {
            FUN_0002a50e(param_1,param_2 + 8,1,"Corrupting group EAPOL-Key Key MIC");
            __ptr[0x51] = __ptr[0x51] + '\x01';
          }
          goto LAB_0002b0dc;
        }
      }
    }
    else {
LAB_0002b0dc:
      FUN_000296d6(param_1,param_2 + 8,7,1);
      pcVar11 = *(code **)(*(int *)(param_1 + 0x608) + 0x28);
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(*(undefined4 *)(param_1 + 0x60c),param_2 + 8,__ptr,local_54,
                   *(undefined1 *)(param_2 + 0x213));
      }
    }
  }
  else {
    __dest_00 = __ptr + iVar2 + 0x53;
    if (param_9 == 0) {
      memcpy(__dest_00,param_6,param_7);
      puVar9[iVar2] = (char)(param_7 >> 8);
      puVar9[iVar2 + 1] = (char)param_7;
      goto LAB_0002aec4;
    }
    __dest = (undefined1 *)FUN_000342d6(sVar12);
    if (__dest != (undefined1 *)0x0) {
      memcpy(__dest,param_6,param_7);
      if (local_64 != 0) {
        __dest[param_7] = 0xdd;
      }
      FUN_0003380c(2,"Plaintext EAPOL-Key Key Data",__dest,sVar12);
      if (((param_10 == 2) ||
          (iVar3 = thunk_FUN_0003610c(*(undefined4 *)(param_2 + 0x29c)), iVar3 != 0)) ||
         (param_10 == 3)) {
        FUN_000337a0(2,"WPA: Encrypt Key Data using AES-WRAP (KEK length %zu)",
                     *(undefined4 *)(param_2 + 0x1f8));
        iVar3 = sVar12 - 8;
        if (iVar3 < 0) {
          iVar3 = sVar12 - 1;
        }
        iVar3 = FUN_00074a70(param_2 + 0x114,*(undefined4 *)(param_2 + 0x1f8),iVar3 >> 3,__dest,
                             __dest_00);
        if (iVar3 == 0) goto LAB_0002b064;
      }
      else if (*(int *)(param_2 + 0x1f8) == 0x10) {
        FUN_000337a0(2,"WPA: Encrypt Key Data using RC4");
        iVar3 = *(int *)(param_2 + 4);
        puVar5 = (undefined4 *)(__ptr + 0x31);
        puVar7 = (undefined4 *)(iVar3 + 0x31);
        do {
          puVar10 = puVar7 + 1;
          *puVar5 = *puVar7;
          puVar5 = puVar5 + 1;
          puVar7 = puVar10;
        } while (puVar10 != (undefined4 *)(iVar3 + 0x41));
        FUN_00032cdc(*(int *)(param_2 + 4) + 0x21,0x20);
        puVar5 = local_48;
        puVar7 = (undefined4 *)(__ptr + 0x31);
        do {
          puVar10 = puVar7 + 2;
          uVar4 = puVar7[1];
          *puVar5 = *puVar7;
          puVar5[1] = uVar4;
          puVar5 = puVar5 + 2;
          puVar7 = puVar10;
        } while (puVar10 != (undefined4 *)(__ptr + 0x41));
        memcpy(auStack_38,(void *)(param_2 + 0x114),*(size_t *)(param_2 + 0x1f8));
        memcpy(__dest_00,__dest,sVar12);
        FUN_00074774(local_48,0x20,0x100,__dest_00,sVar12);
LAB_0002b064:
        puVar9[iVar2] = (char)(sVar12 >> 8);
        puVar9[iVar2 + 1] = (char)sVar12;
        free(__dest);
        goto LAB_0002aec4;
      }
      free(__ptr);
      goto LAB_0002afbc;
    }
  }
  __dest = __ptr;
LAB_0002afbc:
  free(__dest);
  return;
}
