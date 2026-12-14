// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004f90c、strncmp、FUN_0004e518、FUN_0004e660、ft_mem_free，使用字符串 "StartFontMetrics"，并访问全局量 LAB_0004faec，按多分支选择处理路径。
// 名称：FUN_0004f944
// 地址：0x4f944
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004f944(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int local_74;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar8 = (undefined1 *)param_1[2];
  if (puVar8 == (undefined1 *)0x0) {
    return 6;
  }
  uVar9 = *param_1;
  __s1 = (char *)FUN_0004f90c(param_1[1],&local_5c);
  if (((__s1 == (char *)0x0) || (local_5c != 0x10)) ||
     (iVar1 = strncmp(__s1,"StartFontMetrics",0x10), iVar1 != 0)) {
    return 2;
  }
  iVar1 = 0xa0;
  do {
    iVar2 = FUN_0004f90c(param_1[1],&local_5c);
    if (iVar2 == 0) goto LAB_0004faec;
    uVar3 = FUN_0004e518(iVar2,local_5c);
    switch(uVar3) {
    case 0:
      local_50 = 2;
      iVar2 = FUN_0004e660(param_1,&local_50,1);
      if (iVar2 != 1) goto LAB_0004faec;
      *(uint *)(puVar8 + 0x14) = local_4c;
      break;
    case 0xe:
      local_50 = 2;
      iVar2 = FUN_0004e660(param_1,&local_50,1);
      if (iVar2 != 1) goto LAB_0004faec;
      *(uint *)(puVar8 + 0x18) = local_4c;
      break;
    case 0x14:
      goto LAB_0004fa92;
    case 0x1a:
      local_50 = 2;
      local_48 = 2;
      local_40 = 2;
      local_38 = 2;
      iVar2 = FUN_0004e660(param_1,&local_50,4);
      if (iVar2 != 4) goto LAB_0004faec;
      *(uint *)(puVar8 + 4) = local_4c;
      *(undefined4 *)(puVar8 + 8) = local_44;
      *(undefined4 *)(puVar8 + 0xc) = local_3c;
      *(undefined4 *)(puVar8 + 0x10) = local_34;
      break;
    case 0x1e:
      local_50 = 4;
      iVar2 = FUN_0004e660(param_1,&local_50,1);
      if (iVar2 != 1) goto LAB_0004faec;
      *puVar8 = (undefined1)local_4c;
      break;
    case 0x28:
      local_50 = 3;
      iVar2 = FUN_0004e660(param_1,&local_50,1);
      if (iVar2 != 1) goto LAB_0004faec;
      if ((local_4c & 0xfffffffd) != 0) {
        iVar1 = 7;
        goto LAB_0004faec;
      }
      break;
    case 0x2d:
      local_50 = 3;
      iVar2 = FUN_0004e660(param_1,&local_50,1);
      if (iVar2 != 1) goto LAB_0004faec;
      uVar4 = local_4c;
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        iVar1 = FUN_0004f90c(param_1[1],0);
        if (iVar1 == 0) {
          return 0xa0;
        }
      }
      do {
        iVar1 = FUN_0004f90c(param_1[1],&local_50);
        if (iVar1 == 0) {
          return 0xa0;
        }
        iVar1 = FUN_0004e518(iVar1,local_50);
      } while (iVar1 != 0x14 && iVar1 != 0x11);
      iVar1 = 0;
      break;
    case 0x31:
      goto LAB_0004fb92;
    }
  } while( true );
LAB_0004fb92:
  do {
    iVar1 = FUN_0004f90c(param_1[1],&local_58);
    if (iVar1 == 0) {
LAB_0004fbb0:
      iVar1 = 0xa0;
LAB_0004faec:
      ft_mem_free(uVar9,*(undefined4 *)(puVar8 + 0x1c));
      *(undefined4 *)(puVar8 + 0x1c) = 0;
      *(undefined4 *)(puVar8 + 0x20) = 0;
      ft_mem_free(uVar9,*(undefined4 *)(puVar8 + 0x24));
      *(undefined4 *)(puVar8 + 0x24) = 0;
      *(undefined4 *)(puVar8 + 0x28) = 0;
      *puVar8 = 0;
      return iVar1;
    }
    uVar4 = FUN_0004e518(iVar1,local_58);
    if (uVar4 == 0x35) {
      iVar2 = param_1[2];
      local_50 = 3;
      iVar1 = FUN_0004e660(param_1,&local_50,1);
      if (iVar1 != 1) goto LAB_0004fbb0;
      *(uint *)(iVar2 + 0x20) = local_4c;
      if (local_4c != 0) {
        uVar3 = ft_mem_realloc(*param_1,0x14,0,local_4c,0,&local_50);
        *(undefined4 *)(iVar2 + 0x1c) = uVar3;
        if (local_50 != 0) {
          iVar1 = local_50;
          goto LAB_0004faec;
        }
      }
      iVar1 = -1;
      while( true ) {
        while( true ) {
          iVar5 = FUN_0004f90c(param_1[1],&local_54);
          if (iVar5 == 0) goto LAB_0004fbb0;
          uVar4 = FUN_0004e518(iVar5,local_54);
          if (uVar4 != 0x38) break;
          iVar1 = iVar1 + 1;
          if (*(int *)(iVar2 + 0x20) <= iVar1) goto LAB_0004fbb0;
          iVar6 = *(int *)(iVar2 + 0x1c);
          local_50 = 3;
          local_48 = 2;
          local_40 = 2;
          iVar7 = iVar6 + iVar1 * 0x14;
          local_38 = 2;
          local_30 = 2;
          iVar5 = FUN_0004e660(param_1,&local_50,5);
          if (iVar5 != 5) goto LAB_0004fbb0;
          *(uint *)(iVar6 + iVar1 * 0x14) = local_4c;
          *(undefined4 *)(iVar7 + 0x10) = local_2c;
          *(undefined4 *)(iVar7 + 4) = local_44;
          *(undefined4 *)(iVar7 + 8) = local_3c;
          *(undefined4 *)(iVar7 + 0xc) = local_34;
        }
        if (uVar4 < 0x39) break;
        if (uVar4 != 0x4b) goto LAB_0004fbb0;
      }
      if (uVar4 < 0x16) {
        if (uVar4 < 0x14) goto LAB_0004fbb0;
      }
      else if (uVar4 != 0x17) goto LAB_0004fbb0;
      *(int *)(iVar2 + 0x20) = iVar1 + 1;
    }
    else {
      if (uVar4 < 0x36) {
        if (uVar4 < 0x16) {
          if (0x13 < uVar4) {
LAB_0004fa92:
            return 0;
          }
        }
        else if (uVar4 - 0x32 < 2) {
          iVar2 = param_1[2];
          local_50 = 3;
          iVar1 = FUN_0004e660(param_1,&local_50,1);
          if (iVar1 == 1) {
            *(uint *)(iVar2 + 0x28) = local_4c;
            if (local_4c != 0) {
              uVar3 = ft_mem_realloc(*param_1,0x10,0,local_4c,0,&local_50);
              *(undefined4 *)(iVar2 + 0x24) = uVar3;
              if (local_50 != 0) {
                iVar1 = local_50;
                goto LAB_0004faec;
              }
            }
            local_74 = -1;
LAB_0004fbea:
            while( true ) {
              iVar1 = FUN_0004f90c(param_1[1],&local_54);
              if (iVar1 == 0) goto LAB_0004fbb0;
              uVar4 = FUN_0004e518(iVar1,local_54);
              if (uVar4 < 0x26) break;
              if (uVar4 != 0x4b) goto LAB_0004fbb0;
            }
            if (uVar4 < 0x24) {
              if (uVar4 < 0x17) break;
              if (uVar4 != 0x22) goto LAB_0004fbb0;
            }
            local_74 = local_74 + 1;
            if (*(int *)(iVar2 + 0x28) <= local_74) goto LAB_0004fbb0;
            iVar6 = *(int *)(iVar2 + 0x24);
            local_50 = 5;
            local_48 = 5;
            local_40 = 3;
            local_38 = 3;
            iVar1 = FUN_0004e660(param_1,&local_50);
            iVar5 = iVar6 + local_74 * 0x10;
            if (iVar1 < 3) goto LAB_0004fbb0;
            *(uint *)(iVar6 + local_74 * 0x10) = local_4c;
            *(undefined4 *)(iVar5 + 4) = local_44;
            if (uVar4 == 0x25) {
              *(undefined4 *)(iVar5 + 8) = 0;
              *(undefined4 *)(iVar5 + 0xc) = local_3c;
            }
            else {
              *(undefined4 *)(iVar5 + 8) = local_3c;
              if (uVar4 == 0x22 && iVar1 == 4) {
                uVar3 = local_34;
              }
              else {
                uVar3 = 0;
              }
              *(undefined4 *)(iVar5 + 0xc) = uVar3;
            }
            goto LAB_0004fbea;
          }
        }
        goto LAB_0004fbb0;
      }
      if (uVar4 != 0x4b) goto LAB_0004fbb0;
    }
  } while( true );
  if (uVar4 < 0x14) goto LAB_0004fbb0;
  *(size_t *)(iVar2 + 0x28) = local_74 + 1U;
  qsort(*(void **)(iVar2 + 0x24),local_74 + 1U,0x10,(__compar_fn_t)&FUN_0004d6fc_1);
  goto LAB_0004fb92;
}
