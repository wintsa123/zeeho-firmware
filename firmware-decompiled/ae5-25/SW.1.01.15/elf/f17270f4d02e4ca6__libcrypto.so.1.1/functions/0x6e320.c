// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new、BIO_gets、FUN_000a5114、strlen、CARRY4，操作全局量 DAT_0006df41、LAB_0006e34a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0006e320
// 地址：0x6e320
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0006e320(BIO *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *ptr;
  byte *pbVar9;
  byte *pbVar10;
  byte local_428;
  byte local_427 [1027];

  iVar2 = OPENSSL_sk_new(&DAT_0006df41);
  if (iVar2 == 0) {
    return 0;
  }
  ptr = (undefined4 *)0x0;
LAB_0006e34a:
  iVar3 = BIO_gets(param_1,(char *)&local_428,0x400);
  if (iVar3 < 1) {
    return iVar2;
  }
  iVar3 = 1;
  if (ptr != (undefined4 *)0x0) {
    iVar3 = FUN_000a5114(local_428,8);
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = 3;
    }
  }
  uVar4 = (uint)local_428;
  if (uVar4 == 0) {
    return iVar2;
  }
  pbVar8 = (byte *)0x0;
  pbVar7 = &local_428;
  pbVar10 = &local_428;
LAB_0006e382:
  if (uVar4 != 0xd && uVar4 != 10) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(iVar3) {
    case 2:
      while (uVar4 != 0x3a) {
        while( true ) {
          pbVar7 = pbVar7 + 1;
          uVar4 = (uint)*pbVar7;
          if (0xd < uVar4) break;
          if ((int)((0x2401U >> uVar4) << 0x1f) < 0) goto LAB_0006e5ea;
          if (uVar4 == 0x3a) goto LAB_0006e612;
        }
      }
LAB_0006e612:
      *pbVar7 = 0;
      bVar1 = *pbVar10;
      while (bVar1 != 0) {
        if (bVar1 == 0x22) {
          pbVar8 = pbVar10 + 1;
          pbVar10 = pbVar10 + 1;
          if (*pbVar8 != 0) {
LAB_0006e648:
            sVar5 = strlen((char *)pbVar10);
            pbVar8 = pbVar10 + (sVar5 - 1);
            if (!CARRY4((uint)pbVar10,sVar5 - 1)) goto LAB_0006e66e;
          }
          break;
        }
        iVar3 = FUN_000a5114(bVar1,8);
        if (iVar3 == 0) goto LAB_0006e648;
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
      }
      goto LAB_0006e80e;
    case 3:
      goto switchD_0006e394_caseD_3;
    case 4:
      goto switchD_0006e394_caseD_4;
    }
    goto switchD_0006e394_default;
  }
  goto LAB_0006e786;
  while( true ) {
    iVar3 = FUN_000a5114(*pbVar8,8);
    if (iVar3 == 0) goto LAB_0006e684;
    *pbVar8 = 0;
    pbVar8 = pbVar6;
    if (pbVar6 < pbVar10) break;
LAB_0006e66e:
    pbVar6 = pbVar8 + -1;
    if (*pbVar8 == 0x22) {
      if (pbVar10 != pbVar6) {
        *pbVar8 = 0;
LAB_0006e684:
        bVar1 = pbVar7[1];
        pbVar8 = pbVar10;
        goto joined_r0x0006e68e;
      }
      break;
    }
  }
LAB_0006e80e:
  bVar1 = pbVar7[1];
  pbVar8 = (byte *)0x0;
joined_r0x0006e68e:
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) {
    pbVar10 = (byte *)0x0;
    pbVar7 = pbVar7 + 1;
    goto LAB_0006e5cc;
  }
  pbVar7 = pbVar7 + 1;
  pbVar10 = pbVar7;
  pbVar6 = pbVar7;
  if (uVar4 == 10 || uVar4 == 0xd) goto LAB_0006e57a;
  while (uVar4 != 0x3b) {
    pbVar7 = pbVar6 + 1;
    if (uVar4 == 0x28) {
      uVar4 = (uint)pbVar6[1];
      if (uVar4 < 0xe) {
        if ((int)((0x2401U >> uVar4) << 0x1f) < 0) goto LAB_0006e82a;
      }
      else {
        pbVar7 = pbVar6 + 2;
        if (uVar4 == 0x29) {
          bVar1 = pbVar6[2];
          goto joined_r0x0006e540;
        }
      }
      uVar4 = (uint)pbVar6[2];
      pbVar7 = pbVar6 + 2;
      if (0xd < uVar4) {
        iVar3 = 2;
        goto LAB_0006e776;
      }
      if ((int)((0x2401U >> uVar4) << 0x1f) < 0) goto LAB_0006e5ea;
      iVar3 = 2;
      goto LAB_0006e764;
    }
    bVar1 = pbVar6[1];
joined_r0x0006e540:
    uVar4 = (uint)bVar1;
    if ((uVar4 < 0xe) && ((int)((0x2401U >> uVar4) << 0x1f) < 0)) goto LAB_0006e562;
switchD_0006e394_caseD_3:
    pbVar6 = pbVar7;
  }
  *pbVar6 = 0;
  bVar1 = *pbVar10;
  while (bVar1 != 0) {
    if (bVar1 == 0x22) {
      pbVar7 = pbVar10 + 1;
      pbVar10 = pbVar10 + 1;
      if (*pbVar7 != 0) {
LAB_0006e6d8:
        sVar5 = strlen((char *)pbVar10);
        pbVar7 = pbVar10 + (sVar5 - 1);
        if (!CARRY4((uint)pbVar10,sVar5 - 1)) goto LAB_0006e6fc;
      }
      break;
    }
    iVar3 = FUN_000a5114(bVar1,8);
    if (iVar3 == 0) goto LAB_0006e6d8;
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  }
LAB_0006e7e4:
  ptr = (undefined4 *)FUN_0006e0e0(pbVar8,0);
joined_r0x0006e71c:
  if (ptr != (undefined4 *)0x0) {
    iVar3 = OPENSSL_sk_push(iVar2,ptr);
    if (iVar3 != 0) {
      uVar4 = (uint)pbVar6[1];
      pbVar7 = pbVar6 + 1;
      if (0xd < uVar4) goto LAB_0006e47c;
      pbVar10 = pbVar7;
      if (-1 < (int)((0x2401U >> uVar4) << 0x1f)) {
switchD_0006e394_caseD_4:
        while (uVar4 != 0x3d) {
          pbVar7 = pbVar7 + 1;
          uVar4 = (uint)*pbVar7;
          if (0xd < uVar4) goto switchD_0006e394_caseD_4;
          if ((int)((0x2401U >> uVar4) << 0x1f) < 0) goto LAB_0006e5ea;
        }
        *pbVar7 = 0;
        bVar1 = *pbVar10;
        pbVar8 = pbVar10;
        while (bVar1 != 0) {
          if (bVar1 == 0x22) {
            pbVar10 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            if (*pbVar10 != 0) {
LAB_0006e4ce:
              sVar5 = strlen((char *)pbVar8);
              pbVar10 = pbVar8 + (sVar5 - 1);
              if (!CARRY4((uint)pbVar8,sVar5 - 1)) goto LAB_0006e4f4;
            }
            break;
          }
          iVar3 = FUN_000a5114(bVar1,8);
          if (iVar3 == 0) goto LAB_0006e4ce;
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
        }
        goto LAB_0006e7da;
      }
      goto LAB_0006e5ea;
    }
    goto LAB_0006e8be;
  }
  goto LAB_0006e7f6;
  while( true ) {
    iVar3 = FUN_000a5114(*pbVar7,8);
    if (iVar3 == 0) goto LAB_0006e710;
    *pbVar7 = 0;
    pbVar7 = pbVar9;
    if (pbVar9 < pbVar10) break;
LAB_0006e6fc:
    pbVar9 = pbVar7 + -1;
    if (*pbVar7 == 0x22) {
      if (pbVar10 != pbVar9) {
        *pbVar7 = 0;
LAB_0006e710:
        ptr = (undefined4 *)FUN_0006e0e0(pbVar8,pbVar10);
        goto joined_r0x0006e71c;
      }
      break;
    }
  }
  goto LAB_0006e7e4;
  while( true ) {
    iVar3 = FUN_000a5114(*pbVar10,8);
    if (iVar3 == 0) goto LAB_0006e50a;
    *pbVar10 = 0;
    pbVar10 = pbVar6;
    if (pbVar6 < pbVar8) break;
LAB_0006e4f4:
    pbVar6 = pbVar10 + -1;
    if (*pbVar10 == 0x22) {
      if (pbVar8 != pbVar6) {
        *pbVar10 = 0;
        goto LAB_0006e50a;
      }
      break;
    }
  }
LAB_0006e7da:
  pbVar8 = (byte *)0x0;
LAB_0006e50a:
  uVar4 = (uint)pbVar7[1];
  pbVar10 = pbVar7 + 1;
  pbVar6 = pbVar10;
  if ((uVar4 < 0xe) && (pbVar7 = pbVar10, (int)((0x2401U >> uVar4) << 0x1f) < 0))
  goto joined_r0x0006e3c6;
  while (uVar4 != 0x3b) {
    if (uVar4 == 0x22) {
      bVar1 = pbVar6[1];
      pbVar7 = pbVar6 + 1;
      while( true ) {
        uVar4 = (uint)bVar1;
        if ((uVar4 < 0xe) && ((int)((0x2401U >> uVar4) << 0x1f) < 0)) goto LAB_0006e5ea;
        if (uVar4 == 0x22) break;
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      }
LAB_0006e3b2:
      bVar1 = pbVar7[1];
      pbVar6 = pbVar7 + 1;
    }
    else {
      pbVar7 = pbVar6;
      if (uVar4 != 0x28) goto LAB_0006e3b2;
      uVar4 = (uint)pbVar6[1];
      if (uVar4 < 0xe) {
        if ((int)((0x2401U >> uVar4) << 0x1f) < 0) goto LAB_0006e82a;
LAB_0006e82e:
        uVar4 = (uint)pbVar6[2];
        pbVar7 = pbVar6 + 2;
        if (0xd < uVar4) {
          iVar3 = 4;
          goto LAB_0006e776;
        }
        if ((int)((0x2401U >> uVar4) << 0x1f) < 0) goto LAB_0006e5ea;
        iVar3 = 4;
        goto LAB_0006e764;
      }
      if (uVar4 != 0x29) goto LAB_0006e82e;
      bVar1 = pbVar6[2];
      pbVar6 = pbVar6 + 2;
    }
    uVar4 = (uint)bVar1;
    if ((uVar4 < 0xe) && ((int)((0x2401U >> uVar4) << 0x1f) < 0)) {
      uVar4 = (uint)*pbVar10;
      pbVar7 = pbVar6;
      goto joined_r0x0006e3c6;
    }
  }
  *pbVar6 = 0;
  bVar1 = *pbVar10;
  while (bVar1 != 0) {
    if (bVar1 == 0x22) {
      pbVar7 = pbVar10 + 1;
      pbVar10 = pbVar10 + 1;
      if (*pbVar7 != 0) {
LAB_0006e41c:
        sVar5 = strlen((char *)pbVar10);
        pbVar7 = pbVar10 + (sVar5 - 1);
        if (!CARRY4((uint)pbVar10,sVar5 - 1)) goto LAB_0006e444;
      }
      break;
    }
    iVar3 = FUN_000a5114(bVar1,8);
    if (iVar3 == 0) goto LAB_0006e41c;
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  }
LAB_0006e7de:
  pbVar10 = (byte *)0x0;
LAB_0006e45c:
  pbVar7 = pbVar6 + 1;
  FUN_0006e1a4(ptr + 2,pbVar8,pbVar10);
  uVar4 = (uint)pbVar6[1];
  if ((uVar4 < 0xe) && ((int)((0x2401U >> uVar4) << 0x1f) < 0)) goto LAB_0006e5ea;
LAB_0006e47c:
  pbVar10 = pbVar7;
  goto switchD_0006e394_caseD_4;
LAB_0006e82a:
  pbVar7 = pbVar6 + 1;
  goto LAB_0006e5ea;
LAB_0006e776:
  while (uVar4 != 0x29) {
LAB_0006e764:
    uVar4 = (uint)pbVar7[1];
    pbVar7 = pbVar7 + 1;
    if ((uVar4 < 0xe) && ((int)((0x2401U >> uVar4) << 0x1f) < 0)) goto LAB_0006e5ea;
  }
switchD_0006e394_default:
  uVar4 = (uint)pbVar7[1];
  pbVar7 = pbVar7 + 1;
  if (uVar4 == 0) goto LAB_0006e786;
  goto LAB_0006e382;
  while( true ) {
    iVar3 = FUN_000a5114(*pbVar7,8);
    if (iVar3 == 0) goto LAB_0006e45c;
    *pbVar7 = 0;
    pbVar7 = pbVar9;
    if (pbVar9 < pbVar10) break;
LAB_0006e444:
    pbVar9 = pbVar7 + -1;
    if (*pbVar7 == 0x22) {
      if (pbVar10 != pbVar9) {
        *pbVar7 = 0;
        goto LAB_0006e45c;
      }
      break;
    }
  }
  goto LAB_0006e7de;
LAB_0006e786:
  if (iVar3 != 2) {
    if (iVar3 == 4) {
      uVar4 = (uint)*pbVar10;
joined_r0x0006e3c6:
      do {
        if (uVar4 == 0) goto LAB_0006e3e4;
        if (uVar4 == 0x22) {
          pbVar6 = pbVar10 + 1;
          pbVar10 = pbVar10 + 1;
          if (*pbVar6 != 0) {
LAB_0006e864:
            sVar5 = strlen((char *)pbVar10);
            pbVar6 = pbVar10 + (sVar5 - 1);
            if (!CARRY4((uint)pbVar10,sVar5 - 1)) goto LAB_0006e88c;
          }
          goto LAB_0006e3e4;
        }
        iVar3 = FUN_000a5114(uVar4,8);
        if (iVar3 == 0) goto LAB_0006e864;
        pbVar10 = pbVar10 + 1;
        uVar4 = (uint)*pbVar10;
      } while( true );
    }
    goto LAB_0006e5ea;
  }
LAB_0006e562:
  bVar1 = *pbVar10;
  while( true ) {
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) break;
LAB_0006e57a:
    if (uVar4 == 0x22) {
      pbVar6 = pbVar10 + 1;
      pbVar10 = pbVar10 + 1;
      if (*pbVar6 != 0) {
LAB_0006e590:
        sVar5 = strlen((char *)pbVar10);
        pbVar6 = pbVar10 + (sVar5 - 1);
        if (!CARRY4((uint)pbVar10,sVar5 - 1)) goto LAB_0006e5b6;
      }
      break;
    }
    iVar3 = FUN_000a5114(uVar4,8);
    if (iVar3 == 0) goto LAB_0006e590;
    pbVar10 = pbVar10 + 1;
    bVar1 = *pbVar10;
  }
  goto LAB_0006e850;
  while( true ) {
    iVar3 = FUN_000a5114(*pbVar6,8);
    if (iVar3 == 0) goto LAB_0006e8a4;
    *pbVar6 = 0;
    pbVar6 = pbVar9;
    if (pbVar9 < pbVar10) break;
LAB_0006e88c:
    pbVar9 = pbVar6 + -1;
    if (*pbVar6 == 0x22) {
      if (pbVar10 != pbVar9) {
        *pbVar6 = 0;
        goto LAB_0006e8a4;
      }
      break;
    }
  }
LAB_0006e3e4:
  pbVar10 = (byte *)0x0;
LAB_0006e8a4:
  FUN_0006e1a4(ptr + 2,pbVar8,pbVar10);
  goto LAB_0006e5ea;
  while( true ) {
    iVar3 = FUN_000a5114(*pbVar6,8);
    if (iVar3 == 0) goto LAB_0006e5cc;
    *pbVar6 = 0;
    pbVar6 = pbVar9;
    if (pbVar9 < pbVar10) break;
LAB_0006e5b6:
    pbVar9 = pbVar6 + -1;
    if (*pbVar6 == 0x22) {
      if (pbVar10 != pbVar9) {
        *pbVar6 = 0;
        goto LAB_0006e5cc;
      }
      break;
    }
  }
LAB_0006e850:
  pbVar10 = (byte *)0x0;
LAB_0006e5cc:
  ptr = (undefined4 *)FUN_0006e0e0(pbVar8,pbVar10);
  if (ptr != (undefined4 *)0x0) {
    iVar3 = OPENSSL_sk_push(iVar2,ptr);
    if (iVar3 != 0) {
LAB_0006e5ea:
      if (pbVar7 == &local_428) {
        return iVar2;
      }
      goto LAB_0006e34a;
    }
LAB_0006e8be:
    CRYPTO_free((void *)*ptr);
    CRYPTO_free((void *)ptr[1]);
    if (ptr[2] != 0) {
      OPENSSL_sk_pop_free(ptr[2],&LAB_0006df0c_1);
    }
    CRYPTO_free(ptr);
  }
LAB_0006e7f6:
  OPENSSL_sk_pop_free(iVar2,&LAB_0006e2d0_1);
  return 0;
}
