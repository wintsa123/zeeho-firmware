// 功能：实现 mbedtls_x509_crt_parse_der：解析输入并执行相应处理流程；调用 mbedtls_calloc、mbedtls_x509_crt_init、mbedtls_asn1_get_tag、memcpy、mbedtls_asn1_get_int，操作全局量 LAB_0002ded4、LAB_0002dedc，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_crt_parse_der
// 地址：0x2d85c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

Elf32_Ehdr * mbedtls_x509_crt_parse_der(void *param_1,Elf32_Ehdr *param_2,uint param_3)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  Elf32_Ehdr *pEVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  char *__size;
  undefined1 *puVar7;
  void *pvVar8;
  Elf32_Ehdr *pEVar9;
  Elf32_Ehdr *pEVar10;
  Elf32_Ehdr *pEVar11;
  undefined4 *puVar12;
  Elf32_Ehdr *pEVar13;
  void *local_98;
  uint local_7c;
  Elf32_Ehdr *local_78;
  int iStack_74;
  Elf32_Ehdr *local_70;
  Elf32_Ehdr *local_6c;
  int local_68;
  int local_64;
  size_t sStack_60;
  void *local_5c;
  undefined4 local_58;
  size_t sStack_54;
  void *local_50;
  undefined4 local_4c;
  size_t sStack_48;
  void *local_44;
  Elf32_Ehdr *local_40;
  Elf32_Ehdr *local_3c;
  Elf32_Ehdr *local_38;
  undefined1 *local_34;
  undefined1 local_30;
  undefined1 *local_2c;

  if ((param_1 == (void *)0x0) || (param_2 == (Elf32_Ehdr *)0x0)) {
    return (Elf32_Ehdr *)0xffffd800;
  }
  local_98 = (void *)0x0;
  pvVar8 = param_1;
  while( true ) {
    if (*(int *)((int)pvVar8 + 0x18) == 0) break;
    local_98 = pvVar8;
    if (*(void **)((int)pvVar8 + 0x134) == (void *)0x0) {
      pvVar2 = mbedtls_calloc(1,0x138);
      *(void **)((int)pvVar8 + 0x134) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        return (Elf32_Ehdr *)0xffffd780;
      }
      mbedtls_x509_crt_init();
      pvVar8 = *(void **)((int)pvVar8 + 0x134);
      break;
    }
    pvVar8 = *(void **)((int)pvVar8 + 0x134);
  }
  local_58 = 0;
  sStack_54 = 0;
  local_50 = (void *)0x0;
  local_64 = 0;
  local_4c = 0;
  sStack_60 = 0;
  local_5c = (void *)0x0;
  sStack_48 = 0;
  local_44 = (void *)0x0;
  if (pvVar8 == (void *)0x0) {
    pEVar11 = (Elf32_Ehdr *)0xffffd800;
    if (local_98 == (void *)0x0) goto LAB_0002ded4;
LAB_0002dedc:
    *(undefined4 *)((int)local_98 + 0x134) = 0;
  }
  else {
    local_7c = param_3;
    local_78 = param_2;
    iVar3 = mbedtls_asn1_get_tag
                      (&local_78,param_2->e_ident_magic_str + (param_3 - 1),&local_7c,0x30);
    if (iVar3 == 0) {
      if ((uint)((int)(param_2->e_ident_magic_str + (param_3 - 1)) - (int)local_78) < local_7c)
      goto LAB_0002d918;
      __size = (char *)((int)local_78 + (local_7c - (int)param_2));
      *(char **)((int)pvVar8 + 4) = __size;
      local_78 = mbedtls_calloc(1,(size_t)__size);
      *(Elf32_Ehdr **)((int)pvVar8 + 8) = local_78;
      if (local_78 == (Elf32_Ehdr *)0x0) {
        pEVar11 = (Elf32_Ehdr *)0xffffd780;
        local_78 = (Elf32_Ehdr *)0x0;
      }
      else {
        memcpy(local_78,param_2,*(size_t *)((int)pvVar8 + 4));
        pEVar13 = (Elf32_Ehdr *)(local_78->e_ident_magic_str + *(int *)((int)pvVar8 + 4) + -1);
        local_78 = (Elf32_Ehdr *)((int)local_78 + (*(int *)((int)pvVar8 + 4) - local_7c));
        *(Elf32_Ehdr **)((int)pvVar8 + 0x14) = local_78;
        iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar13,&local_7c,0x30);
        if (iVar3 == 0) {
          pEVar9 = (Elf32_Ehdr *)(local_78->e_ident_magic_str + (local_7c - 1));
          *(int *)((int)pvVar8 + 0x10) = (int)pEVar9 - *(int *)((int)pvVar8 + 0x14);
          pEVar11 = (Elf32_Ehdr *)mbedtls_asn1_get_tag(&local_78,pEVar9,&local_34,0xa0);
          if (pEVar11 == (Elf32_Ehdr *)0x0) {
            pEVar11 = (Elf32_Ehdr *)(local_34 + (int)(local_78->e_ident_magic_str + -1));
            iVar3 = mbedtls_asn1_get_int(&local_78,pEVar11,(int)pvVar8 + 0x18);
            if (iVar3 == 0) {
              if (pEVar11 == local_78) goto LAB_0002d99c;
              pEVar11 = (Elf32_Ehdr *)0xffffdd9a;
            }
            else {
              pEVar11 = (Elf32_Ehdr *)(iVar3 + -0x2200);
              if (pEVar11 == (Elf32_Ehdr *)0x0) {
LAB_0002d99c:
                pEVar11 = (Elf32_Ehdr *)mbedtls_x509_get_serial(&local_78,pEVar9,(int)pvVar8 + 0x1c)
                ;
                if (pEVar11 == (Elf32_Ehdr *)0x0) {
                  pEVar11 = (Elf32_Ehdr *)
                            mbedtls_x509_get_alg(&local_78,pEVar9,(int)pvVar8 + 0x28,&local_64);
                  if (pEVar11 == (Elf32_Ehdr *)0x0) {
                    if (2 < *(uint *)((int)pvVar8 + 0x18)) {
                      pEVar11 = (Elf32_Ehdr *)0xffffda80;
                      mbedtls_x509_crt_free(pvVar8);
                      goto LAB_0002d8fa;
                    }
                    *(uint *)((int)pvVar8 + 0x18) = *(uint *)((int)pvVar8 + 0x18) + 1;
                    pEVar11 = (Elf32_Ehdr *)
                              mbedtls_x509_get_sig_alg
                                        ((int)pvVar8 + 0x28,&local_64,(int)pvVar8 + 0x128,
                                         (int)pvVar8 + 300,(int)pvVar8 + 0x130);
                    if (pEVar11 == (Elf32_Ehdr *)0x0) {
                      *(Elf32_Ehdr **)((int)pvVar8 + 0x3c) = local_78;
                      iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar9,&local_7c,0x30);
                      if (iVar3 != 0) {
LAB_0002da36:
                        mbedtls_x509_crt_free(pvVar8);
                        goto LAB_0002d96c;
                      }
                      pEVar11 = (Elf32_Ehdr *)
                                mbedtls_x509_get_name
                                          (&local_78,local_78->e_ident_magic_str + (local_7c - 1),
                                           (int)pvVar8 + 0x4c);
                      if (pEVar11 == (Elf32_Ehdr *)0x0) {
                        *(int *)((int)pvVar8 + 0x38) = (int)local_78 - *(int *)((int)pvVar8 + 0x3c);
                        iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar9,&local_34,0x30);
                        if (iVar3 == 0) {
                          pEVar4 = (Elf32_Ehdr *)
                                   (local_34 + (int)(local_78->e_ident_magic_str + -1));
                          pEVar11 = (Elf32_Ehdr *)
                                    mbedtls_x509_get_time(&local_78,pEVar4,(int)pvVar8 + 0x8c);
                          if ((pEVar11 == (Elf32_Ehdr *)0x0) &&
                             (pEVar11 = (Elf32_Ehdr *)
                                        mbedtls_x509_get_time(&local_78,pEVar4,(int)pvVar8 + 0xa4),
                             pEVar11 == (Elf32_Ehdr *)0x0)) {
                            if (pEVar4 == local_78) goto LAB_0002da76;
                            pEVar11 = (Elf32_Ehdr *)0xffffdb9a;
                          }
                        }
                        else {
                          pEVar11 = (Elf32_Ehdr *)(iVar3 + -0x2400);
                          if ((Elf32_Ehdr *)(iVar3 + -0x2400) == (Elf32_Ehdr *)0x0) {
LAB_0002da76:
                            *(Elf32_Ehdr **)((int)pvVar8 + 0x48) = local_78;
                            iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar9,&local_7c,0x30);
                            if (iVar3 != 0) goto LAB_0002da36;
                            if (local_7c != 0) {
                              pEVar11 = (Elf32_Ehdr *)
                                        mbedtls_x509_get_name
                                                  (&local_78,
                                                   local_78->e_ident_magic_str + (local_7c - 1),
                                                   (int)pvVar8 + 0x6c);
                              if (pEVar11 != (Elf32_Ehdr *)0x0) goto LAB_0002d9ec;
                            }
                            *(int *)((int)pvVar8 + 0x44) =
                                 (int)local_78 - *(int *)((int)pvVar8 + 0x48);
                            pEVar11 = (Elf32_Ehdr *)
                                      mbedtls_pk_parse_subpubkey
                                                (&local_78,pEVar9,(int)pvVar8 + 0xbc);
                            if (pEVar11 == (Elf32_Ehdr *)0x0) {
                              if (*(int *)((int)pvVar8 + 0x18) - 2U < 2) {
                                if (pEVar9 != local_78) {
                                  *(uint *)((int)pvVar8 + 0xc4) = (uint)local_78->e_ident_magic_num;
                                  pEVar11 = (Elf32_Ehdr *)
                                            mbedtls_asn1_get_tag
                                                      (&local_78,pEVar9,(int)pvVar8 + 200,0xa1);
                                  if (pEVar11 == (Elf32_Ehdr *)0x0) {
                                    *(Elf32_Ehdr **)((int)pvVar8 + 0xcc) = local_78;
                                    local_78 = (Elf32_Ehdr *)
                                               (local_78->e_ident_magic_str +
                                               *(int *)((int)pvVar8 + 200) + -1);
                                  }
                                  else if (pEVar11 != (Elf32_Ehdr *)0xffffff9e) goto LAB_0002d9ec;
                                  if (1 < *(int *)((int)pvVar8 + 0x18) - 2U) goto LAB_0002dad6;
                                }
                                if (pEVar9 != local_78) {
                                  *(uint *)((int)pvVar8 + 0xd0) = (uint)local_78->e_ident_magic_num;
                                  pEVar11 = (Elf32_Ehdr *)
                                            mbedtls_asn1_get_tag
                                                      (&local_78,pEVar9,(int)pvVar8 + 0xd4,0xa2);
                                  if (pEVar11 == (Elf32_Ehdr *)0x0) {
                                    *(Elf32_Ehdr **)((int)pvVar8 + 0xd8) = local_78;
                                    local_78 = (Elf32_Ehdr *)
                                               (local_78->e_ident_magic_str +
                                               *(int *)((int)pvVar8 + 0xd4) + -1);
                                  }
                                  else if (pEVar11 != (Elf32_Ehdr *)0xffffff9e) goto LAB_0002d9ec;
                                }
                              }
LAB_0002dad6:
                              if (*(int *)((int)pvVar8 + 0x18) == 3) {
                                pEVar4 = (Elf32_Ehdr *)
                                         mbedtls_x509_get_ext(&local_78,pEVar9,(int)pvVar8 + 0xdc);
                                if (pEVar4 == (Elf32_Ehdr *)0x0) {
LAB_0002daf8:
                                  if (pEVar9 <= local_78) {
                                    if (pEVar9 == local_78) goto LAB_0002db04;
LAB_0002de36:
                                    pEVar11 = (Elf32_Ehdr *)0xffffda9a;
                                    goto LAB_0002d9ec;
                                  }
                                  local_70 = pEVar4;
                                  local_6c = pEVar4;
                                  local_40 = pEVar4;
                                  local_3c = pEVar4;
                                  local_38 = pEVar4;
                                  iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar9,&iStack_74,0x30);
                                  if (iVar3 != 0) {
LAB_0002dc44:
                                    pEVar11 = (Elf32_Ehdr *)(iVar3 + -0x2500);
                                    if (pEVar11 != (Elf32_Ehdr *)0x0) goto LAB_0002d9ec;
                                    goto LAB_0002dc1e;
                                  }
                                  pEVar11 = (Elf32_Ehdr *)
                                            (local_78->e_ident_magic_str + iStack_74 + -1);
                                  iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar11,&local_3c,6);
                                  if (iVar3 != 0) goto LAB_0002dc44;
                                  local_40 = (Elf32_Ehdr *)0x6;
                                  local_38 = local_78;
                                  local_78 = (Elf32_Ehdr *)
                                             (local_3c->e_ident_magic_str +
                                             (int)(local_78->e_ident_magic_str + -2));
                                  iVar3 = mbedtls_asn1_get_bool(&local_78,pEVar11,&local_70);
                                  if ((iVar3 != 0) && (iVar3 != -0x62)) goto LAB_0002dc44;
                                  iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar11,&iStack_74,4);
                                  if (iVar3 != 0) goto LAB_0002dc44;
                                  pEVar10 = (Elf32_Ehdr *)
                                            (local_78->e_ident_magic_str + iStack_74 + -1);
                                  if (pEVar11 != pEVar10) goto LAB_0002de36;
                                  iVar3 = mbedtls_oid_get_x509_ext_type(&local_40,&local_6c);
                                  if (iVar3 != 0) {
                                    local_78 = pEVar11;
                                    if (local_70 != (Elf32_Ehdr *)0x0) goto LAB_0002dcb8;
                                    goto LAB_0002daf8;
                                  }
                                  puVar7 = (undefined1 *)
                                           (*(uint *)((int)pvVar8 + 0xf8) & (uint)local_6c);
                                  if (puVar7 != (undefined1 *)0x0) {
LAB_0002def2:
                                    pEVar11 = (Elf32_Ehdr *)0xffffdb00;
                                    goto LAB_0002d9ec;
                                  }
                                  *(uint *)((int)pvVar8 + 0xf8) =
                                       *(uint *)((int)pvVar8 + 0xf8) | (uint)local_6c;
                                  if (local_6c == (Elf32_Ehdr *)0x100) {
                                    *(undefined4 *)((int)pvVar8 + 0xfc) = 0;
                                    *(undefined4 *)((int)pvVar8 + 0x100) = 0;
                                    iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar11,&local_34,0x30);
                                    if (iVar3 == 0) {
                                      if (pEVar10 == local_78) goto LAB_0002daf8;
                                      iVar3 = mbedtls_asn1_get_bool
                                                        (&local_78,pEVar10,(int)pvVar8 + 0xfc);
                                      if (iVar3 != 0) {
                                        if ((iVar3 != -0x62) ||
                                           (iVar3 = mbedtls_asn1_get_int
                                                              (&local_78,pEVar10,(int)pvVar8 + 0xfc)
                                           , iVar3 != 0)) goto joined_r0x0002ddb2;
                                        if (*(int *)((int)pvVar8 + 0xfc) != 0) {
                                          *(undefined4 *)((int)pvVar8 + 0xfc) = 1;
                                        }
                                      }
                                      if (pEVar10 == local_78) goto LAB_0002daf8;
                                      iVar3 = mbedtls_asn1_get_int
                                                        (&local_78,pEVar10,(int)pvVar8 + 0x100);
                                      if (iVar3 == 0) {
                                        if (pEVar10 != local_78) goto LAB_0002de36;
                                        *(int *)((int)pvVar8 + 0x100) =
                                             *(int *)((int)pvVar8 + 0x100) + 1;
                                        goto LAB_0002daf8;
                                      }
                                    }
                                  }
                                  else if ((int)local_6c < 0x101) {
                                    if (local_6c == (Elf32_Ehdr *)0x4) {
                                      local_30 = 0;
                                      local_34 = puVar7;
                                      local_2c = puVar7;
                                      iVar3 = mbedtls_asn1_get_bitstring
                                                        (&local_78,pEVar11,&local_34);
                                      if (iVar3 == 0) {
                                        if (local_34 == (undefined1 *)0x0) goto LAB_0002ddbc;
                                        *(undefined4 *)((int)pvVar8 + 0x104) = 0;
                                        puVar7 = (undefined1 *)0x0;
                                        do {
                                          puVar5 = puVar7 + 1;
                                          *(uint *)((int)pvVar8 + 0x104) =
                                               *(uint *)((int)pvVar8 + 0x104) |
                                               (uint)(byte)local_2c[(int)puVar7] <<
                                               (((uint)puVar7 & 0x1f) << 3);
                                          if (local_34 == puVar5) break;
                                          puVar7 = puVar5;
                                        } while (puVar5 != (undefined1 *)0x4);
                                        goto LAB_0002daf8;
                                      }
                                    }
                                    else {
                                      if (local_6c != (Elf32_Ehdr *)0x20) goto LAB_0002dce4;
                                      iVar3 = mbedtls_asn1_get_tag(&local_78,pEVar11,&local_68,0x30)
                                      ;
                                      if (iVar3 == 0) {
                                        if (pEVar10 !=
                                            (Elf32_Ehdr *)
                                            (local_78->e_ident_magic_str + local_68 + -1))
                                        goto LAB_0002de36;
                                        puVar12 = (undefined4 *)((int)pvVar8 + 0xe8);
                                        for (; local_78 < pEVar10;
                                            local_78 = (Elf32_Ehdr *)
                                                       (local_34 +
                                                       (int)(local_78->e_ident_magic_str + -1))) {
                                          if ((int)pEVar10 - (int)local_78 < 1) {
                                            pEVar11 = (Elf32_Ehdr *)0xffffdaa0;
                                            goto LAB_0002d9ec;
                                          }
                                          bVar1 = local_78->e_ident_magic_num;
                                          local_78 = (Elf32_Ehdr *)local_78->e_ident_magic_str;
                                          iVar3 = mbedtls_asn1_get_len(&local_78,pEVar10,&local_34);
                                          if (iVar3 != 0) goto joined_r0x0002ddb2;
                                          if ((bVar1 & 0xc0) != 0x80) goto LAB_0002dcb8;
                                          puVar6 = puVar12;
                                          if (bVar1 == 0x82) {
                                            if (puVar12[2] != 0) {
                                              if (puVar12[3] != 0) goto LAB_0002def2;
                                              puVar6 = mbedtls_calloc(1,0x10);
                                              puVar12[3] = puVar6;
                                              if (puVar6 == (undefined4 *)0x0) {
                                                pEVar11 = (Elf32_Ehdr *)0xffffda96;
                                                goto LAB_0002d9ec;
                                              }
                                            }
                                            *puVar6 = 0x82;
                                            puVar6[1] = local_34;
                                            puVar6[2] = local_78;
                                          }
                                          puVar12 = puVar6;
                                        }
                                        puVar12[3] = 0;
                                        if (pEVar10 == local_78) goto LAB_0002daf8;
                                        goto LAB_0002de36;
                                      }
                                    }
                                  }
                                  else if (local_6c == (Elf32_Ehdr *)0x800) {
                                    iVar3 = mbedtls_asn1_get_sequence_of
                                                      (&local_78,pEVar11,(int)pvVar8 + 0x108,6);
                                    if (iVar3 == 0) {
                                      if (*(int *)((int)pvVar8 + 0x110) == 0) {
LAB_0002ddbc:
                                        pEVar11 = (Elf32_Ehdr *)0xffffda9c;
                                        goto LAB_0002d9ec;
                                      }
                                      goto LAB_0002daf8;
                                    }
                                  }
                                  else {
                                    if (local_6c != &Elf32_Ehdr_00010000) {
LAB_0002dce4:
                                      pEVar11 = (Elf32_Ehdr *)0xffffdf80;
                                      goto LAB_0002d9ec;
                                    }
                                    local_30 = 0;
                                    local_34 = puVar7;
                                    local_2c = puVar7;
                                    iVar3 = mbedtls_asn1_get_bitstring(&local_78,pEVar11,&local_34);
                                    if (iVar3 == 0) {
                                      if (local_34 != (undefined1 *)0x1) goto LAB_0002ddbc;
                                      *(undefined1 *)((int)pvVar8 + 0x118) = *local_2c;
                                      goto LAB_0002daf8;
                                    }
                                  }
joined_r0x0002ddb2:
                                  pEVar11 = (Elf32_Ehdr *)(iVar3 + -0x2500);
                                  if (pEVar11 != (Elf32_Ehdr *)0x0) goto LAB_0002d9ec;
                                  goto LAB_0002daf8;
                                }
                                pEVar11 = pEVar4;
                                if (pEVar4 != (Elf32_Ehdr *)0xffffff9e) goto LAB_0002d9ec;
                              }
LAB_0002dc1e:
                              if (pEVar9 != local_78) {
LAB_0002d918:
                                pEVar11 = (Elf32_Ehdr *)0xffffde1a;
                                mbedtls_x509_crt_free(pvVar8);
                                goto LAB_0002d8fa;
                              }
LAB_0002db04:
                              pEVar11 = (Elf32_Ehdr *)
                                        mbedtls_x509_get_alg(&local_78,pEVar13,&local_4c,&local_58);
                              if (pEVar11 == (Elf32_Ehdr *)0x0) {
                                if ((((*(size_t *)((int)pvVar8 + 0x2c) != sStack_48) ||
                                     (iVar3 = memcmp(*(void **)((int)pvVar8 + 0x30),local_44,
                                                     *(size_t *)((int)pvVar8 + 0x2c)), iVar3 != 0))
                                    || (sStack_60 != sStack_54)) ||
                                   ((sStack_60 != 0 &&
                                    (iVar3 = memcmp(local_5c,local_50,sStack_60), iVar3 != 0)))) {
                                  pEVar11 = (Elf32_Ehdr *)0xffffd980;
                                  mbedtls_x509_crt_free(pvVar8);
                                  goto LAB_0002d8fa;
                                }
                                pEVar11 = (Elf32_Ehdr *)
                                          mbedtls_x509_get_sig
                                                    (&local_78,pEVar13,(int)pvVar8 + 0x11c);
                                if (pEVar11 == (Elf32_Ehdr *)0x0) {
                                  if (pEVar13 == local_78) {
                                    return (Elf32_Ehdr *)0x0;
                                  }
                                  goto LAB_0002d918;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (pEVar11 == (Elf32_Ehdr *)0xffffff9e) {
            *(undefined4 *)((int)pvVar8 + 0x18) = 0;
            goto LAB_0002d99c;
          }
LAB_0002d9ec:
          mbedtls_x509_crt_free(pvVar8);
        }
        else {
          mbedtls_x509_crt_free(pvVar8);
LAB_0002d96c:
          pEVar11 = (Elf32_Ehdr *)(iVar3 + -0x2180);
          if (pEVar11 == (Elf32_Ehdr *)0x0) {
            return (Elf32_Ehdr *)0x0;
          }
        }
      }
    }
    else {
      pEVar11 = (Elf32_Ehdr *)0xffffde80;
      mbedtls_x509_crt_free(pvVar8);
    }
LAB_0002d8fa:
    if (local_98 != (void *)0x0) goto LAB_0002dedc;
  }
  if (param_1 == pvVar8) {
    return pEVar11;
  }
LAB_0002ded4:
  mbedtls_free(pvVar8);
  return pEVar11;
LAB_0002dcb8:
  pEVar11 = (Elf32_Ehdr *)0xffffda9e;
  goto LAB_0002d9ec;
}
