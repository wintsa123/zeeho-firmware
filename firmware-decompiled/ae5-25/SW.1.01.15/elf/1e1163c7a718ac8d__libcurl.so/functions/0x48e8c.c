// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001debc、time、FUN_00048e30、FUN_0003ff0c、__errno_location，使用字符串 "%s"，并访问全局量 LAB_000491fe，按多分支选择处理路径。
// 名称：FUN_00048e8c
// 地址：0x48e8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00048e8c(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  socklen_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  char *__nptr;
  undefined1 *puVar15;
  undefined1 *__s;
  char *__s_00;
  int iVar16;
  size_t sVar17;
  socklen_t local_12c;
  sockaddr local_128 [16];

  piVar13 = *(int **)(*(int *)(param_1 + 0xc) + 0x248);
  FUN_0001debc(piVar13[4],0,*piVar13 == 0);
  if (extraout_r1 < 0) {
    piVar13[2] = -99;
    *piVar13 = 3;
    *param_2 = 0;
  }
  else {
    time((time_t *)local_128);
    if (piVar13[9] + piVar13[7] < (int)local_128[0]._0_4_) {
      time(piVar13 + 9);
      *param_2 = 0;
      iVar4 = FUN_00048e30(piVar13,7);
      goto joined_r0x00048ede;
    }
    *param_2 = 0;
  }
  iVar4 = FUN_0003ff0c(piVar13[5],0xffffffff,0xffffffff,0,0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar6 = FUN_00046d4c(*piVar5,local_128,0x100);
    FUN_00020dc4(param_1,"%s",uVar6);
    piVar13[3] = 5;
    return 0;
  }
  if (iVar4 == 0) {
    return 0;
  }
  local_12c = 0x80;
  iVar16 = *(int *)(*(int *)(param_1 + 0xc) + 0x248);
  iVar4 = recvfrom(*(int *)(iVar16 + 0x14),*(void **)(iVar16 + 0x140),*(int *)(iVar16 + 0x134) + 4,0
                   ,local_128,&local_12c);
  sVar3 = local_12c;
  *(int *)(iVar16 + 300) = iVar4;
  if (*(int *)(iVar16 + 0x128) == 0) {
    memcpy((void *)(iVar16 + 0xa8),local_128,local_12c);
    iVar4 = *(int *)(iVar16 + 300);
    *(socklen_t *)(iVar16 + 0x128) = sVar3;
  }
  if (iVar4 < 4) {
    FUN_00020dc4(param_1,"Received too short packet");
    *(undefined4 *)(iVar16 + 0xc) = 7;
  }
  else {
    puVar15 = *(undefined1 **)(iVar16 + 0x140);
    uVar1 = *puVar15;
    uVar2 = puVar15[1];
    *(uint *)(iVar16 + 0xc) = (uint)CONCAT11(uVar1,uVar2);
    switch(CONCAT11(uVar1,uVar2)) {
    case 3:
      if ((iVar4 == 4) ||
         ((short)(*(short *)(iVar16 + 0x13c) + 1) != CONCAT11(puVar15[2],puVar15[3])))
      goto switchD_00048f7a_caseD_4;
      iVar4 = FUN_000400e4(param_1,1,puVar15 + 4,iVar4 + -4);
      if (iVar4 != 0) {
        FUN_00048e30(iVar16,5);
        return iVar4;
      }
      uVar14 = *(uint *)(param_1 + 0x90);
      uVar12 = *(int *)(iVar16 + 300) - 4;
      *(uint *)(param_1 + 0x90) = uVar14 + uVar12;
      *(uint *)(param_1 + 0x94) =
           *(int *)(param_1 + 0x94) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar14,uVar12);
      FUN_0003e518(param_1);
      iVar4 = FUN_0003e6d8(param_1);
      break;
    case 5:
      __s = puVar15 + 4;
      *(uint *)(iVar16 + 8) = (uint)CONCAT11(puVar15[2],puVar15[3]);
      pvVar7 = memchr(__s,0,iVar4 - 4U);
      if ((pvVar7 == (void *)0x0) || (iVar4 - 4U <= (uint)((int)pvVar7 - (int)__s)))
      goto switchD_00048f7a_caseD_4;
      FUN_00020e30(param_1,"TFTP error: %s",__s);
      iVar4 = FUN_0003e6d8(param_1);
      break;
    case 6:
      pcVar10 = puVar15 + iVar4;
      iVar4 = *(int *)(iVar16 + 0x10);
      *(undefined4 *)(iVar16 + 0x134) = 0x200;
      if (puVar15 + 2 < pcVar10) {
        __s_00 = puVar15 + 2;
        do {
          uVar14 = (int)pcVar10 - (int)__s_00;
          pvVar7 = memchr(__s_00,0,uVar14);
          uVar12 = (int)pvVar7 - (int)__s_00;
          if (pvVar7 == (void *)0x0) {
            uVar12 = uVar14;
          }
          uVar11 = uVar12 + 1;
          if (uVar14 <= uVar11) {
LAB_000491fe:
            FUN_00020dc4(iVar4,"Malformed ACK packet, rejecting");
            return 0x47;
          }
          sVar17 = uVar14 - uVar11;
          pvVar7 = memchr(__s_00 + uVar11,0,sVar17);
          if (pvVar7 != (void *)0x0) {
            sVar17 = (int)pvVar7 - (int)(__s_00 + uVar11);
          }
          uVar12 = uVar12 + 2 + sVar17;
          if (uVar14 < uVar12) goto LAB_000491fe;
          sVar17 = strlen(__s_00);
          __nptr = __s_00 + sVar17 + 1;
          FUN_00020e30(iVar4,"got option=(%s) value=(%s)",__s_00,__nptr);
          iVar8 = curl_strnequal(__s_00,"blksize",7);
          if (iVar8 == 0) {
            iVar8 = curl_strnequal(__s_00,"tsize",5);
            if (iVar8 != 0) {
              lVar9 = strtol(__nptr,(char **)0x0,10);
              FUN_00020e30(iVar4,"%s (%ld)","tsize parsed from OACK",lVar9);
              if (-1 < (int)((uint)*(byte *)(iVar4 + 0xb9a) << 0x1b)) {
                if (lVar9 == 0) {
                  FUN_00020dc4(iVar4,"invalid tsize -:%s:- value in OACK packet",__nptr);
                  return 0x47;
                }
                FUN_0003e650(iVar4,extraout_r1_00,lVar9,lVar9 >> 0x1f);
              }
            }
          }
          else {
            lVar9 = strtol(__nptr,(char **)0x0,10);
            if (lVar9 == 0) {
              FUN_00020dc4(iVar4,"invalid blocksize value in OACK packet");
              return 0x47;
            }
            if (0xffb8 < lVar9) {
              FUN_00020dc4(iVar4,"%s (%d)","blksize is larger than max supported");
              return 0x47;
            }
            if (lVar9 < 8) {
              FUN_00020dc4(iVar4,"%s (%d)","blksize is smaller than min supported",8);
              return 0x47;
            }
            if (*(int *)(iVar16 + 0x138) < lVar9) {
              FUN_00020dc4(iVar4,"%s (%ld)","server requested blksize larger than allocated",lVar9);
              return 0x47;
            }
            *(long *)(iVar16 + 0x134) = lVar9;
            FUN_00020e30(iVar4,"%s (%d) %s (%d)","blksize parsed from OACK",lVar9,"requested");
          }
          if (pcVar10 <= __s_00 + uVar12) break;
          __s_00 = __s_00 + uVar12;
        } while( true );
      }
    case 4:
switchD_00048f7a_caseD_4:
      iVar4 = FUN_0003e6d8(param_1);
      break;
    default:
      FUN_00020dc4(param_1,"%s","Internal error: Unexpected packet");
      iVar4 = FUN_0003e6d8(param_1);
    }
    if (iVar4 != 0) {
      FUN_00048e30(iVar16,5);
      return 0x2a;
    }
  }
  iVar4 = FUN_00048e30(piVar13,piVar13[3]);
joined_r0x00048ede:
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = *piVar13;
  *param_2 = iVar4 == 3;
  if (iVar4 == 3) {
    FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
    return 0;
  }
  return 0;
}
