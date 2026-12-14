// 功能：实现 inet_ntop：处理相关业务逻辑；调用 FUN_41e1af34、coprocessor_movefromRt、strlen、sprintf、strcpy，使用字符串 "%x"，并访问全局量 LAB_41e1b012，根据条件分支处理。
// 名称：inet_ntop
// 地址：0x41e1af88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * inet_ntop(int __af,void *__cp,char *__buf,socklen_t __len)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_78 [8];
  char acStack_58 [52];

  if (__af == 2) {
    pcVar12 = (char *)FUN_41e1af34(__cp,__buf,__len);
    return pcVar12;
  }
  if (__af != 10) {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x61;
    return (char *)0x0;
  }
  local_78[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar14 = local_78;
  iVar7 = 0;
  local_78[0] = 0;
  local_78[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_78[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_78[4] = 0;
  local_78[5] = local_78[1];
  local_78[6] = 0;
  local_78[7] = local_78[1];
  do {
    iVar10 = iVar7 >> 1;
    puVar1 = (undefined1 *)((int)__cp + iVar7);
    iVar9 = iVar7 + 1;
    iVar7 = iVar7 + 2;
    local_78[iVar10] = (uint)CONCAT11(*puVar1,*(undefined1 *)((int)__cp + iVar9));
  } while (iVar7 != 0x10);
  iVar5 = 0;
  iVar3 = 0;
  iVar9 = -1;
  puVar13 = puVar14;
  iVar7 = -1;
  iVar10 = 0;
  do {
    while( true ) {
      iVar8 = iVar9;
      iVar9 = iVar8;
      if (*puVar13 != 0) break;
      iVar5 = iVar5 + 1;
      if (iVar8 == -1) {
        iVar5 = 1;
        iVar9 = iVar3;
      }
LAB_41e1b012:
      iVar3 = iVar3 + 1;
      puVar13 = puVar13 + 1;
      if (iVar3 == 8) goto LAB_41e1b04a;
    }
    if (iVar8 == -1) goto LAB_41e1b012;
    if (!(iVar10 < iVar5 || iVar7 == -1)) {
      iVar9 = -1;
      goto LAB_41e1b012;
    }
    iVar3 = iVar3 + 1;
    iVar9 = -1;
    puVar13 = puVar13 + 1;
    iVar7 = iVar8;
    iVar10 = iVar5;
  } while (iVar3 != 8);
LAB_41e1b04a:
  if (iVar9 == -1) {
    if (iVar7 == -1) {
      bVar6 = false;
      goto LAB_41e1b07a;
    }
  }
  else if (iVar10 < iVar5 || iVar7 == -1) {
    iVar7 = iVar9;
    iVar10 = iVar5;
  }
  if (iVar10 < 2) {
    iVar7 = -1;
  }
  bVar6 = iVar10 >= 2;
LAB_41e1b07a:
  iVar9 = 0;
  pcVar12 = acStack_58;
  do {
    bVar2 = bVar6;
    if (iVar9 < iVar7) {
      bVar2 = false;
    }
    if ((!bVar2) || (iVar7 + iVar10 <= iVar9)) {
      pcVar11 = pcVar12;
      if (iVar9 != 0) {
        pcVar11 = pcVar12 + 1;
        *pcVar12 = ':';
        if ((iVar7 == 0 && iVar9 == 6) &&
           ((iVar10 == 6 || ((iVar10 == 5 && (local_78[5] == 0xffff)))))) {
          iVar9 = FUN_41e1af34((int)__cp + 0xc,pcVar11,0x2e - ((int)pcVar11 - (int)acStack_58));
          if (iVar9 == 0) {
            return (char *)0x0;
          }
          sVar4 = strlen(pcVar11);
          pcVar11 = pcVar11 + sVar4;
          goto LAB_41e1b0cc;
        }
      }
      iVar3 = sprintf(pcVar11,"%x",*puVar14);
      pcVar11 = pcVar11 + iVar3;
    }
    else {
      pcVar11 = pcVar12;
      if (iVar7 == iVar9) {
        pcVar11 = pcVar12 + 1;
        *pcVar12 = ':';
      }
    }
    iVar9 = iVar9 + 1;
    puVar14 = puVar14 + 1;
    pcVar12 = pcVar11;
    if (iVar9 == 8) {
      if (iVar7 != -1) {
LAB_41e1b0cc:
        pcVar12 = pcVar11;
        if (iVar7 + iVar10 == 8) {
          pcVar12 = pcVar11 + 1;
          *pcVar11 = ':';
        }
      }
      *pcVar12 = '\0';
      if (__len < pcVar12 + (1 - (int)acStack_58)) {
        iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *(undefined4 *)((undefined *)0x8 + iVar7) = 0x1c;
        return (char *)0x0;
      }
      pcVar12 = strcpy(__buf,acStack_58);
      return pcVar12;
    }
  } while( true );
}
