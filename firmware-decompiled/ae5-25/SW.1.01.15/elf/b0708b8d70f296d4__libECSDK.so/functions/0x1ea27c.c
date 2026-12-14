// 功能：实现 X509V3_parse_list：解析输入并执行相应处理流程；调用 BUF_strdup、ERR_put_error、__ctype_b_loc、strlen、X509V3_add_value，使用字符串 "v3_utl.c"，并访问全局量 LAB_001ea536，根据条件分支处理。
// 名称：X509V3_parse_list
// 地址：0x1ea27c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * X509V3_parse_list(char *line)

{
  byte bVar1;
  byte *pbVar2;
  byte *ptr;
  ushort **ppuVar3;
  size_t sVar4;
  uint uVar5;
  int line_00;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  _STACK *local_2c [2];

  local_2c[0] = (_STACK *)0x0;
  ptr = (byte *)BUF_strdup(line);
  if (ptr == (byte *)0x0) {
    ERR_put_error(0x22,0x6d,0x41,"v3_utl.c",0x121);
    goto LAB_001ea536;
  }
  uVar8 = (uint)*ptr;
  if (uVar8 != 0) {
    pbVar6 = ptr;
    if (uVar8 == 0xd || uVar8 == 10) {
LAB_001ea3c6:
      ppuVar3 = __ctype_b_loc();
    }
    else {
      pbVar2 = ptr;
      do {
        while (uVar8 != 0x3a) {
          if (uVar8 == 0x2c) {
            *pbVar2 = 0;
            uVar8 = (uint)*pbVar6;
            if (uVar8 != 0) {
              ppuVar3 = __ctype_b_loc();
              puVar9 = *ppuVar3;
              pbVar7 = pbVar6;
              while ((int)((uint)puVar9[uVar8] << 0x12) < 0) {
                pbVar7 = pbVar7 + 1;
                uVar8 = (uint)*pbVar7;
                if (uVar8 == 0) goto LAB_001ea566;
              }
              sVar4 = strlen((char *)pbVar7);
              pbVar6 = pbVar7 + (sVar4 - 1);
              do {
                pbVar10 = pbVar6;
                if (pbVar10 == pbVar7) goto LAB_001ea4fe;
                pbVar6 = pbVar10 + -1;
              } while ((puVar9[*pbVar10] & 0x2000) != 0);
              if ((pbVar10 == pbVar7) || (pbVar10[1] = 0, *pbVar7 != 0)) {
LAB_001ea4fe:
                pbVar6 = pbVar2 + 1;
                X509V3_add_value((char *)pbVar7,(char *)0x0,(stack_st_CONF_VALUE **)local_2c);
                uVar8 = (uint)pbVar2[1];
                if (uVar8 != 0) {
                  if (uVar8 != 10 && uVar8 != 0xd) goto LAB_001ea2d4;
                  goto LAB_001ea3c6;
                }
                goto LAB_001ea570;
              }
            }
LAB_001ea566:
            line_00 = 0x13f;
            goto LAB_001ea558;
          }
          uVar8 = (uint)pbVar2[1];
          if ((uVar8 == 0) || (uVar8 == 10 || uVar8 == 0xd)) {
            uVar8 = (uint)*pbVar6;
            if (uVar8 == 0) goto LAB_001ea570;
            goto LAB_001ea3c6;
          }
LAB_001ea2d4:
          pbVar2 = pbVar2 + 1;
        }
        *pbVar2 = 0;
        uVar8 = (uint)*pbVar6;
        if (uVar8 == 0) {
LAB_001ea550:
          line_00 = 0x132;
          goto LAB_001ea558;
        }
        ppuVar3 = __ctype_b_loc();
        puVar9 = *ppuVar3;
        pbVar7 = pbVar6;
        while ((int)((uint)puVar9[uVar8] << 0x12) < 0) {
          pbVar7 = pbVar7 + 1;
          uVar8 = (uint)*pbVar7;
          if (uVar8 == 0) goto LAB_001ea550;
        }
        sVar4 = strlen((char *)pbVar7);
        pbVar6 = pbVar7 + (sVar4 - 1);
        do {
          pbVar10 = pbVar6;
          if (pbVar10 == pbVar7) goto LAB_001ea330;
          pbVar6 = pbVar10 + -1;
        } while ((puVar9[*pbVar10] & 0x2000) != 0);
        if (pbVar10 != pbVar7) {
          pbVar10[1] = 0;
        }
LAB_001ea330:
        if (*pbVar7 == 0) goto LAB_001ea550;
        uVar8 = (uint)pbVar2[1];
        pbVar10 = pbVar2 + 1;
        if (uVar8 == 0) goto LAB_001ea57a;
        if (uVar8 == 0xd || uVar8 == 10) {
LAB_001ea364:
          puVar9 = *ppuVar3;
          goto LAB_001ea374;
        }
        uVar5 = uVar8;
        pbVar11 = pbVar10;
        while (uVar5 != 0x2c) {
          pbVar11 = pbVar11 + 1;
          uVar5 = (uint)*pbVar11;
          if ((uVar5 == 0) || (uVar5 == 10 || uVar5 == 0xd)) goto LAB_001ea364;
        }
        *pbVar11 = 0;
        uVar8 = (uint)pbVar2[1];
        if (uVar8 == 0) {
LAB_001ea522:
          ERR_put_error(0x22,0x6d,0x6d,"v3_utl.c",0x150);
          goto LAB_001ea536;
        }
        puVar9 = *ppuVar3;
        while ((int)((uint)puVar9[uVar8] << 0x12) < 0) {
          pbVar10 = pbVar10 + 1;
          uVar8 = (uint)*pbVar10;
          if (uVar8 == 0) goto LAB_001ea522;
        }
        sVar4 = strlen((char *)pbVar10);
        pbVar6 = pbVar10 + (sVar4 - 1);
        do {
          pbVar2 = pbVar6;
          if (pbVar2 == pbVar10) goto LAB_001ea486;
          pbVar6 = pbVar2 + -1;
        } while ((puVar9[*pbVar2] & 0x2000) != 0);
        if ((pbVar2 != pbVar10) && (pbVar2[1] = 0, *pbVar10 == 0)) goto LAB_001ea522;
LAB_001ea486:
        pbVar6 = pbVar11 + 1;
        X509V3_add_value((char *)pbVar7,(char *)pbVar10,(stack_st_CONF_VALUE **)local_2c);
        uVar8 = (uint)pbVar11[1];
        if (uVar8 == 0) goto LAB_001ea570;
        pbVar2 = pbVar6;
      } while (uVar8 != 0xd && uVar8 != 10);
    }
    puVar9 = *ppuVar3;
    do {
      if (-1 < (int)((uint)puVar9[uVar8] << 0x12)) {
        sVar4 = strlen((char *)pbVar6);
        pbVar2 = pbVar6 + (sVar4 - 1);
        goto joined_r0x001ea3f0;
      }
      pbVar6 = pbVar6 + 1;
      uVar8 = (uint)*pbVar6;
    } while (uVar8 != 0);
  }
  goto LAB_001ea570;
  while( true ) {
    pbVar10 = pbVar10 + 1;
    uVar8 = (uint)*pbVar10;
    if (uVar8 == 0) break;
LAB_001ea374:
    if (-1 < (int)((uint)puVar9[uVar8] << 0x12)) {
      sVar4 = strlen((char *)pbVar10);
      pbVar6 = pbVar10 + (sVar4 - 1);
      goto joined_r0x001ea38c;
    }
  }
  goto LAB_001ea57a;
  while (pbVar6 = pbVar2 + -1, (puVar9[*pbVar2] & 0x2000) != 0) {
joined_r0x001ea38c:
    pbVar2 = pbVar6;
    if (pbVar2 == pbVar10) goto LAB_001ea3ac;
  }
  if (pbVar2 != pbVar10) {
    pbVar2[1] = 0;
    uVar8 = (uint)*pbVar10;
  }
LAB_001ea3ac:
  if (uVar8 != 0) {
    X509V3_add_value((char *)pbVar7,(char *)pbVar10,(stack_st_CONF_VALUE **)local_2c);
    goto LAB_001ea404;
  }
LAB_001ea57a:
  ERR_put_error(0x22,0x6d,0x6d,"v3_utl.c",0x162);
  goto LAB_001ea536;
  while (pbVar2 = pbVar7 + -1, (puVar9[*pbVar7] & 0x2000) != 0) {
joined_r0x001ea3f0:
    pbVar7 = pbVar2;
    if (pbVar7 == pbVar6) goto LAB_001ea3f2;
  }
  if (pbVar7 == pbVar6) {
LAB_001ea3f2:
    bVar1 = *pbVar6;
  }
  else {
    pbVar7[1] = 0;
    bVar1 = *pbVar6;
  }
  if (bVar1 != 0) {
    X509V3_add_value((char *)pbVar6,(char *)0x0,(stack_st_CONF_VALUE **)local_2c);
LAB_001ea404:
    CRYPTO_free(ptr);
    return (stack_st_CONF_VALUE *)local_2c[0];
  }
LAB_001ea570:
  line_00 = 0x16c;
LAB_001ea558:
  ERR_put_error(0x22,0x6d,0x6c,"v3_utl.c",line_00);
LAB_001ea536:
  CRYPTO_free(ptr);
  sk_pop_free(local_2c[0],X509V3_conf_free);
  return (stack_st_CONF_VALUE *)0x0;
}
