// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000204c8、strcmp、strncmp、strlen、malloc，使用字符串 "OpenSSL: ocsp=3 not supported"，并访问全局量 LAB_000af42a，根据条件分支处理。
// 名称：FUN_000af394
// 地址：0xaf394
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000af394(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ENGINE *e;
  FILE *__stream;
  size_t sVar5;
  EVP_PKEY *pEVar6;
  X509_STORE *pXVar7;
  size_t sVar8;
  int iVar9;
  X509_LOOKUP_METHOD *m;
  X509_LOOKUP *ctx;
  PKCS12 *pPVar10;
  BIO *pBVar11;
  DH *dh;
  DSA *r;
  BIO_METHOD *type;
  undefined1 *puVar12;
  undefined4 *puVar13;
  byte bVar14;
  char *pcVar15;
  undefined4 uVar16;
  char *pcVar17;
  X509 *pXVar18;
  char cVar19;
  undefined4 *puVar20;
  uint uVar21;
  char *__s;
  SSL_CTX *pSVar22;
  uchar *d;
  char *pcVar23;
  char *__s_00;
  char *__s_01;
  long lVar24;
  void *u;
  char *local_44;
  char *local_40;
  char *local_3c;
  X509 *local_30;
  ulong uStack_2c;

  local_44 = (char *)param_3[0x18];
  pcVar15 = (char *)param_3[0x19];
  local_40 = (char *)param_3[0x1a];
  pcVar17 = (char *)0x0;
  if (param_3[0x15] != 0) {
    pcVar17 = (char *)param_3[0x16];
  }
  if (param_2 == (void *)0x0) {
    return 0xffffffff;
  }
  if ((param_3[0x1d] & 0x400) != 0) {
    FUN_000204c8(3,"OpenSSL: ocsp=3 not supported");
    return 0xffffffff;
  }
  if (pcVar17 == (char *)0x0) {
    cVar19 = true;
  }
  else {
    iVar3 = strcmp(pcVar17,"pkcs11");
    cVar19 = iVar3 == 0;
  }
  pcVar23 = (char *)param_3[0xc];
  if (((local_44 == (char *)0x0) && (pcVar23 != (char *)0x0)) && ((bool)cVar19 != false)) {
    iVar3 = strncmp(pcVar23,"pkcs11:",7);
    if (iVar3 == 0) {
      cVar19 = '\x02';
      local_44 = pcVar23;
    }
  }
  if ((pcVar15 == (char *)0x0) && (local_3c = (char *)param_3[8], local_3c != (char *)0x0)) {
    if (cVar19 != '\0') {
      iVar3 = strncmp(local_3c,"pkcs11:",7);
      if (iVar3 != 0) goto LAB_000af42a;
      if (local_40 == (char *)0x0) {
        cVar19 = '\x02';
        goto LAB_000af42e;
      }
      goto LAB_000af44e;
    }
    local_3c = pcVar15;
    if (local_40 == (char *)0x0) {
      local_3c = (char *)0x0;
      goto LAB_000af42e;
    }
LAB_000af4fe:
    if (pcVar23 != (char *)0x0) {
      if (pcVar17 != (char *)0x0) goto LAB_000af506;
      goto LAB_000af512;
    }
  }
  else {
LAB_000af42a:
    local_3c = pcVar15;
    if (local_40 == (char *)0x0) {
LAB_000af42e:
      pcVar15 = (char *)*param_3;
      if (pcVar15 != (char *)0x0) {
        if (cVar19 == '\0') {
          local_40 = (char *)0x0;
          goto LAB_000af4fe;
        }
        iVar3 = strncmp(pcVar15,"pkcs11:",7);
        if (iVar3 == 0) {
          local_40 = pcVar15;
          goto LAB_000af44e;
        }
      }
    }
    if (cVar19 != '\x02') goto LAB_000af4fe;
LAB_000af44e:
    if (pcVar17 == (char *)0x0) {
      pcVar17 = "pkcs11";
    }
    if (pcVar23 == (char *)0x0) goto LAB_000af45c;
LAB_000af506:
    iVar3 = strcmp(pcVar17,"tpm2");
    if (iVar3 == 0) {
LAB_000af512:
      puVar13 = &DAT_00171960;
      uVar21 = 0;
      while( true ) {
        puVar20 = puVar13 + 1;
        if ((char *)*puVar13 == (char *)0x0) break;
        sVar8 = strlen((char *)*puVar13);
        puVar13 = puVar20;
        if (uVar21 < sVar8) {
          uVar21 = sVar8;
        }
      }
      sVar8 = uVar21 + 3;
      pcVar15 = malloc(sVar8);
      if (pcVar15 != (char *)0x0) {
        __stream = fopen(pcVar23,"r");
        if (__stream != (FILE *)0x0) {
          do {
            bVar1 = true;
            do {
              pcVar23 = fgets(pcVar15,sVar8,__stream);
              if (pcVar23 == (char *)0x0) {
                bVar1 = false;
                goto LAB_000af59e;
              }
              sVar5 = strcspn(pcVar15,"\r\n");
              cVar19 = pcVar15[sVar5];
              pcVar15[sVar5] = '\0';
              bVar2 = !bVar1;
              bVar1 = cVar19 != '\0';
            } while ((bVar2) || (cVar19 == '\0'));
            puVar13 = &DAT_00171960;
            while( true ) {
              if ((char *)*puVar13 == (char *)0x0) break;
              iVar3 = strcmp(pcVar15,(char *)*puVar13);
              bVar1 = true;
              puVar13 = puVar13 + 1;
              if (iVar3 == 0) goto LAB_000af59e;
            }
          } while( true );
        }
        free(pcVar15);
      }
    }
  }
LAB_000af45c:
  if ((int)(param_3[0x1d] << 0x18) < 0) {
    FUN_000204c8(2,"OpenSSL: Disable TLSv1.3 for EAP-FAST");
    SSL_set_options(*(undefined4 *)((int)param_2 + 0xc),0x20000000);
  }
  while (uVar4 = ERR_get_error(), uVar4 != 0) {
    pcVar15 = ERR_error_string(uVar4,(char *)0x0);
    FUN_000204c8(3,"%s: Clearing pending SSL error: %s","tls_connection_set_params",pcVar15);
  }
  if (pcVar17 != (char *)0x0) {
    FUN_000204c8(2,"SSL: Initializing TLS engine %s",pcVar17);
    ERR_clear_error();
    OPENSSL_init_crypto(0x400,0,0);
    e = ENGINE_by_id(pcVar17);
    *(ENGINE **)((int)param_2 + 0x18) = e;
    if (e == (ENGINE *)0x0) {
      uVar4 = ERR_get_error();
      pcVar15 = ERR_error_string(uVar4,(char *)0x0);
      pcVar23 = "ENGINE: engine %s not available [%s]";
    }
    else {
      iVar3 = ENGINE_init(e);
      if (iVar3 == 1) {
        FUN_000204c8(2,"ENGINE: engine initialized");
        if (local_44 == (char *)0x0) {
LAB_000af6ac:
          if (((local_3c == (char *)0x0) && (local_40 == (char *)0x0)) ||
             (iVar3 = ENGINE_ctrl(*(ENGINE **)((int)param_2 + 0x18),0xd,0,"LOAD_CERT_CTRL",(f *)0x0)
             , iVar3 != 0)) goto LAB_000af6d2;
          FUN_000204c8(5,"ENGINE: engine does not support loading certificates");
        }
        else {
          local_30 = (X509 *)&DAT_00157976;
          uStack_2c = uVar4;
          pEVar6 = ENGINE_load_private_key
                             (*(ENGINE **)((int)param_2 + 0x18),local_44,(UI_METHOD *)0x0,&local_30)
          ;
          *(EVP_PKEY **)((int)param_2 + 0x1c) = pEVar6;
          if (pEVar6 != (EVP_PKEY *)0x0) goto LAB_000af6ac;
          uVar4 = ERR_get_error();
          pcVar17 = ERR_error_string(uVar4,(char *)0x0);
          FUN_000204c8(5,"ENGINE: cannot load private key with id \'%s\' [%s]",local_44,pcVar17);
          if (uVar4 >> 0x18 == 0x80) {
            if ((uVar4 & 0xffe) == 0xa0) {
              uVar16 = 0xfffffffc;
            }
            else if ((uVar4 & 0xfff) == 0xa2) {
              uVar16 = 0xfffffffc;
            }
            else {
              uVar16 = 0xfffffffe;
            }
            goto LAB_000af4d2;
          }
        }
        uVar16 = 0xfffffffe;
        goto LAB_000af4d2;
      }
      uVar4 = ERR_get_error();
      pcVar15 = ERR_error_string(uVar4,(char *)0x0);
      pcVar23 = "ENGINE: engine init failed (engine: %s) [%s]";
    }
    uVar16 = 0xffffffff;
    FUN_000204c8(5,pcVar23,pcVar17,pcVar15);
LAB_000af4d2:
    if (*(ENGINE **)((int)param_2 + 0x18) != (ENGINE *)0x0) {
      ENGINE_free(*(ENGINE **)((int)param_2 + 0x18));
      *(undefined4 *)((int)param_2 + 0x18) = 0;
    }
    if (*(EVP_PKEY **)((int)param_2 + 0x1c) == (EVP_PKEY *)0x0) {
      return uVar16;
    }
    EVP_PKEY_free(*(EVP_PKEY **)((int)param_2 + 0x1c));
    *(undefined4 *)((int)param_2 + 0x1c) = 0;
    return uVar16;
  }
LAB_000af6d2:
  pcVar15 = (char *)param_3[4];
  __s_01 = (char *)param_3[5];
  __s_00 = (char *)param_3[6];
  __s = (char *)param_3[7];
  pcVar23 = (char *)param_3[0x20];
  free(*(void **)((int)param_2 + 0x20));
  *(undefined4 *)((int)param_2 + 0x20) = 0;
  if (pcVar15 != (char *)0x0) {
    pcVar15 = strdup(pcVar15);
    *(char **)((int)param_2 + 0x20) = pcVar15;
    if (pcVar15 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  free(*(void **)((int)param_2 + 0x24));
  *(undefined4 *)((int)param_2 + 0x24) = 0;
  if (__s_01 != (char *)0x0) {
    pcVar15 = strdup(__s_01);
    *(char **)((int)param_2 + 0x24) = pcVar15;
    if (pcVar15 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  free(*(void **)((int)param_2 + 0x28));
  *(undefined4 *)((int)param_2 + 0x28) = 0;
  if (__s_00 != (char *)0x0) {
    pcVar15 = strdup(__s_00);
    *(char **)((int)param_2 + 0x28) = pcVar15;
    if (pcVar15 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  free(*(void **)((int)param_2 + 0x2c));
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  if (__s != (char *)0x0) {
    pcVar15 = strdup(__s);
    *(char **)((int)param_2 + 0x2c) = pcVar15;
    if (pcVar15 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  free(*(void **)((int)param_2 + 0x30));
  *(undefined4 *)((int)param_2 + 0x30) = 0;
  if (pcVar23 != (char *)0x0) {
    pcVar15 = strdup(pcVar23);
    *(char **)((int)param_2 + 0x30) = pcVar15;
    if (pcVar15 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  pSVar22 = (SSL_CTX *)*param_1;
  if ((pcVar17 == (char *)0x0) || (local_40 == (char *)0x0)) {
    local_30 = (X509 *)param_3[1];
    pcVar15 = (char *)*param_3;
    lVar24 = param_3[2];
    pcVar23 = (char *)param_3[3];
    pXVar7 = X509_STORE_new();
    if (pXVar7 == (X509_STORE *)0x0) {
      pcVar15 = "tls_connection_ca_cert";
      pcVar17 = "OpenSSL: %s - failed to allocate new certificate store";
      goto LAB_000af752;
    }
    SSL_CTX_set_cert_store(pSVar22,pXVar7);
    SSL_set_verify(*(SSL **)((int)param_2 + 0xc),1,FUN_000adba0 + 1);
    *(byte *)((int)param_2 + 0x50) = *(byte *)((int)param_2 + 0x50) | 1;
    if (pcVar15 == (char *)0x0) {
LAB_000af9a8:
      if (local_30 == (X509 *)0x0) {
        if ((pcVar15 == (char *)0x0) && (pcVar23 == (char *)0x0)) {
          bVar14 = *(byte *)((int)param_2 + 0x50) & 0xfe;
          goto LAB_000af8a0;
        }
        iVar3 = SSL_CTX_load_verify_locations(pSVar22,pcVar15,pcVar23);
        if (iVar3 != 1) {
          FUN_000acb4c(4,"tls_connection_ca_cert","Failed to load root certificates");
          if (pcVar15 == (char *)0x0) {
            return 0xffffffff;
          }
          pXVar7 = SSL_CTX_get_cert_store((SSL_CTX *)*param_1);
          m = X509_LOOKUP_file();
          ctx = X509_STORE_add_lookup(pXVar7,m);
          if (ctx == (X509_LOOKUP *)0x0) {
            pcVar15 = "Failed add lookup for X509 store";
            pcVar17 = "tls_load_ca_der";
            goto LAB_000af9cc;
          }
          iVar3 = X509_LOOKUP_ctrl(ctx,1,pcVar15,2,(char **)0x0);
          if (iVar3 == 0) {
            uVar4 = ERR_peek_error();
            FUN_000acb4c(4,"tls_load_ca_der","Failed load CA in DER format");
            if (uVar4 >> 0x18 != 0xb) {
              return 0xffffffff;
            }
            if ((uVar4 & 0xfff) != 0x65) {
              return 0xffffffff;
            }
            FUN_000204c8(2,"OpenSSL: %s - ignoring cert already in hash table error",
                         "tls_load_ca_der");
          }
          pcVar15 = "OpenSSL: %s - loaded DER format CA certificate";
          goto LAB_000afa36;
        }
        FUN_000204c8(2,"TLS: Trusted root certificate(s) loaded");
        FUN_000ae5a8(param_1);
      }
      else {
        pXVar18 = d2i_X509((X509 **)0x0,(uchar **)&local_30,lVar24);
        if (pXVar18 == (X509 *)0x0) {
          pBVar11 = BIO_new_mem_buf(local_30,lVar24);
          if (pBVar11 != (BIO *)0x0) {
            pXVar18 = PEM_read_bio_X509(pBVar11,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0);
            BIO_free(pBVar11);
            if (pXVar18 != (X509 *)0x0) {
              do {
                uVar4 = ERR_get_error();
              } while (uVar4 != 0);
              goto LAB_000af9f2;
            }
          }
          pcVar15 = "Failed to parse ca_cert_blob";
          pcVar17 = "tls_connection_ca_cert";
LAB_000af9cc:
          uVar16 = 4;
          goto LAB_000af9ce;
        }
LAB_000af9f2:
        pXVar7 = SSL_CTX_get_cert_store(pSVar22);
        iVar3 = X509_STORE_add_cert(pXVar7,pXVar18);
        if (iVar3 == 0) {
          uVar4 = ERR_peek_error();
          FUN_000acb4c(4,"tls_connection_ca_cert","Failed to add ca_cert_blob to certificate store")
          ;
          if ((uVar4 >> 0x18 != 0xb) || ((uVar4 & 0xfff) != 0x65)) {
            X509_free(pXVar18);
            return 0xffffffff;
          }
          FUN_000204c8(2,"OpenSSL: %s - ignoring cert already in hash table error",
                       "tls_connection_ca_cert");
        }
        X509_free(pXVar18);
        pcVar15 = "OpenSSL: %s - added ca_cert_blob to certificate store";
LAB_000afa36:
        FUN_000204c8(2,pcVar15,"tls_connection_ca_cert");
      }
    }
    else {
      iVar3 = strncmp(pcVar15,"probe://",8);
      if (iVar3 != 0) {
        iVar3 = strncmp(pcVar15,"hash://",7);
        if (iVar3 != 0) goto LAB_000af9a8;
        iVar3 = strncmp(pcVar15 + 7,"server/sha256/",0xe);
        if (iVar3 == 0) {
          sVar8 = strlen(pcVar15 + 0x15);
          if (sVar8 == 0x40) {
            iVar3 = FUN_0001f8f2(pcVar15 + 0x15,(int)param_2 + 0x51,0x20);
            if (-1 < iVar3) {
              *(byte *)((int)param_2 + 0x50) = *(byte *)((int)param_2 + 0x50) | 4;
              FUN_000204c8(2,"OpenSSL: Checking only server certificate match");
              goto LAB_000af904;
            }
            pcVar17 = "OpenSSL: Invalid SHA256 hash value in ca_cert \'%s\'";
          }
          else {
            pcVar17 = "OpenSSL: Unexpected SHA256 hash length in ca_cert \'%s\'";
          }
        }
        else {
          pcVar17 = "OpenSSL: Unsupported ca_cert hash value \'%s\'";
        }
LAB_000af752:
        uVar16 = 2;
        goto LAB_000af754;
      }
      FUN_000204c8(2,"OpenSSL: Probe for server certificate chain");
      bVar14 = *(byte *)((int)param_2 + 0x50) & 0xfc | 2;
LAB_000af8a0:
      *(byte *)((int)param_2 + 0x50) = bVar14;
    }
LAB_000af904:
    if (pcVar17 != (char *)0x0) goto LAB_000af830;
LAB_000af908:
    pcVar15 = (char *)param_3[8];
    d = (uchar *)param_3[10];
    if (pcVar15 == (char *)0x0) {
      if (d != (uchar *)0x0) goto LAB_000afb22;
    }
    else {
      if (d == (uchar *)0x0) {
        iVar3 = SSL_use_certificate_file(*(SSL **)((int)param_2 + 0xc),pcVar15,2);
        if (iVar3 == 1) {
          pcVar15 = "OpenSSL: SSL_use_certificate_file (DER) --> OK";
        }
        else {
          iVar3 = SSL_use_certificate_chain_file(*(undefined4 *)((int)param_2 + 0xc),pcVar15);
          if (iVar3 != 1) {
            pcVar15 = "SSL_use_certificate_file failed";
            uVar16 = 2;
            pcVar17 = "tls_connection_client_cert";
LAB_000af9ce:
            FUN_000acb4c(uVar16,pcVar17,pcVar15);
            return 0xffffffff;
          }
          ERR_clear_error();
          pcVar15 = "OpenSSL: SSL_use_certificate_chain_file --> OK";
        }
      }
      else {
LAB_000afb22:
        iVar9 = param_3[0xb];
        iVar3 = SSL_use_certificate_ASN1(*(SSL **)((int)param_2 + 0xc),d,iVar9);
        if (iVar3 != 1) {
          FUN_000acb4c(2,"tls_connection_client_cert",&LAB_0013ebe6_1);
          type = BIO_s_mem();
          pBVar11 = BIO_new(type);
          if (pBVar11 == (BIO *)0x0) {
            return 0xffffffff;
          }
          BIO_write(pBVar11,d,iVar9);
          pXVar18 = PEM_read_bio_X509(pBVar11,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0);
          if ((pXVar18 == (X509 *)0x0) ||
             (iVar3 = SSL_use_certificate(*(SSL **)((int)param_2 + 0xc),pXVar18), iVar3 != 1)) {
            X509_free(pXVar18);
            BIO_free(pBVar11);
            return 0xffffffff;
          }
          X509_free(pXVar18);
          FUN_000204c8(2,"OpenSSL: Found PEM encoded certificate from blob");
          while (pXVar18 = PEM_read_bio_X509(pBVar11,(X509 **)0x0,(undefined1 *)0x0,(void *)0x0),
                pXVar18 != (X509 *)0x0) {
            FUN_000204c8(2,"OpenSSL: Added an additional certificate into the chain");
            SSL_ctrl(*(SSL **)((int)param_2 + 0xc),0x59,0,pXVar18);
          }
          BIO_free(pBVar11);
          goto LAB_000af91c;
        }
        pcVar15 = "OpenSSL: SSL_use_certificate_ASN1 --> OK";
      }
      FUN_000204c8(2,pcVar15);
    }
LAB_000af91c:
    if (pcVar17 != (char *)0x0) goto LAB_000afaf4;
LAB_000af922:
    iVar3 = param_3[0xc];
    u = (void *)param_3[0x10];
    pXVar18 = (X509 *)param_3[0xe];
    if (iVar3 == 0) {
      if (pXVar18 != (X509 *)0x0) goto LAB_000af93a;
      goto LAB_000afd4e;
    }
    if (pXVar18 == (X509 *)0x0) {
LAB_000afd00:
      iVar9 = FUN_000ad90a(param_1,*(undefined4 *)((int)param_2 + 0xc),iVar3,u);
      if (iVar9 == 0) goto LAB_000afc4e;
      iVar3 = FUN_000ae798(param_1,*(undefined4 *)((int)param_2 + 0xc),iVar3,u);
      if (iVar3 == 0) {
        puVar12 = &LAB_0013e9f4_1;
        goto LAB_000af950;
      }
LAB_000afd1e:
      pcVar17 = "Failed to load private key";
    }
    else {
LAB_000af93a:
      lVar24 = param_3[0xf];
      iVar9 = SSL_use_PrivateKey_ASN1(6,*(SSL **)((int)param_2 + 0xc),(uchar *)pXVar18,lVar24);
      if (iVar9 == 1) {
        puVar12 = &LAB_0013e8ca_1;
      }
      else {
        iVar9 = SSL_use_PrivateKey_ASN1(0x74,*(SSL **)((int)param_2 + 0xc),(uchar *)pXVar18,lVar24);
        if (iVar9 == 1) {
          puVar12 = &LAB_0013e900_1;
        }
        else {
          iVar9 = SSL_use_PrivateKey_ASN1
                            (0x198,*(SSL **)((int)param_2 + 0xc),(uchar *)pXVar18,lVar24);
          if (iVar9 == 1) {
            puVar12 = &LAB_0013e936_1;
          }
          else {
            iVar9 = SSL_use_RSAPrivateKey_ASN1
                              (*(SSL **)((int)param_2 + 0xc),(uchar *)pXVar18,lVar24);
            if (iVar9 != 1) {
              pBVar11 = BIO_new_mem_buf(pXVar18,lVar24);
              if (pBVar11 == (BIO *)0x0) {
LAB_000afcdc:
                uVar16 = *(undefined4 *)((int)param_2 + 0xc);
                local_30 = pXVar18;
                pPVar10 = d2i_PKCS12((PKCS12 **)0x0,(uchar **)&local_30,lVar24);
                if (pPVar10 == (PKCS12 *)0x0) {
                  FUN_000acb4c(3,"tls_read_pkcs12_blob",&LAB_0013e9ba);
                }
                else {
                  iVar9 = FUN_000ae5d0(param_1,uVar16,pPVar10,u);
                  if (iVar9 == 0) {
                    puVar12 = &LAB_0013e9d4_1;
                    goto LAB_000af950;
                  }
                }
                if (iVar3 != 0) goto LAB_000afd00;
                goto LAB_000afd1e;
              }
              pEVar6 = PEM_read_bio_PrivateKey(pBVar11,(EVP_PKEY **)0x0,&LAB_000ad8ee_1,u);
              if (pEVar6 == (EVP_PKEY *)0x0) {
LAB_000afcd6:
                BIO_free(pBVar11);
                goto LAB_000afcdc;
              }
              iVar9 = SSL_use_PrivateKey(*(SSL **)((int)param_2 + 0xc),pEVar6);
              if (iVar9 != 1) {
                EVP_PKEY_free(pEVar6);
                goto LAB_000afcd6;
              }
              FUN_000204c8(2,&LAB_0013e996_1);
              EVP_PKEY_free(pEVar6);
              BIO_free(pBVar11);
              goto LAB_000afc4e;
            }
            puVar12 = &LAB_0013e96c;
          }
        }
      }
LAB_000af950:
      FUN_000204c8(2,puVar12);
LAB_000afc4e:
      ERR_clear_error();
      iVar3 = SSL_check_private_key(*(SSL **)((int)param_2 + 0xc));
      if (iVar3 != 0) {
        FUN_000204c8(2,&LAB_0013ea1a);
        goto LAB_000afd4e;
      }
      pcVar17 = "Private key failed verification";
    }
    FUN_000acb4c(3,"tls_connection_private_key",pcVar17);
    pcVar15 = (char *)param_3[0xc];
    pcVar17 = "TLS: Failed to load private key \'%s\'";
  }
  else {
    iVar3 = FUN_000adb14(*(undefined4 *)((int)param_2 + 0x18),local_40,&local_30);
    if (iVar3 != 0) {
      return 0xfffffffd;
    }
    pXVar7 = X509_STORE_new();
    if (pXVar7 == (X509_STORE *)0x0) {
      FUN_000204c8(2,"OpenSSL: %s - failed to allocate new certificate store",
                   "tls_connection_engine_ca_cert");
      goto LAB_000af7c4;
    }
    SSL_CTX_set_cert_store(pSVar22,pXVar7);
    iVar3 = X509_STORE_add_cert(pXVar7,local_30);
    if (iVar3 == 0) {
      uVar4 = ERR_peek_error();
      FUN_000acb4c(4,"tls_connection_engine_ca_cert",
                   "Failed to add CA certificate from engine to certificate store");
      if ((uVar4 >> 0x18 != 0xb) || ((uVar4 & 0xfff) != 0x65)) goto LAB_000af7c4;
      FUN_000204c8(2,"OpenSSL: %s - ignoring cert already in hash table error",
                   "tls_connection_engine_ca_cert");
    }
    X509_free(local_30);
    FUN_000204c8(2,"OpenSSL: %s - added CA certificate from engine to certificate store",
                 "tls_connection_engine_ca_cert");
    SSL_set_verify(*(SSL **)((int)param_2 + 0xc),1,FUN_000adba0 + 1);
    *(byte *)((int)param_2 + 0x50) = *(byte *)((int)param_2 + 0x50) | 1;
LAB_000af830:
    if (local_3c == (char *)0x0) goto LAB_000af908;
    iVar3 = FUN_000adb14(*(undefined4 *)((int)param_2 + 0x18),local_3c,&local_30);
    if (iVar3 != 0) {
      return 0xfffffffd;
    }
    iVar3 = SSL_use_certificate(*(SSL **)((int)param_2 + 0xc),local_30);
    if (iVar3 == 0) {
      FUN_000acb4c(5,"tls_connection_engine_client_cert","SSL_use_certificate failed");
LAB_000af7c4:
      X509_free(local_30);
      return 0xfffffffd;
    }
    X509_free(local_30);
    FUN_000204c8(2,"ENGINE: SSL_use_certificate --> OK");
LAB_000afaf4:
    if (local_44 == (char *)0x0) goto LAB_000af922;
    FUN_000204c8(2,"TLS: Using private key from engine");
    iVar3 = SSL_use_PrivateKey(*(SSL **)((int)param_2 + 0xc),*(EVP_PKEY **)((int)param_2 + 0x1c));
    if (iVar3 != 1) {
      pcVar17 = "ENGINE: cannot use private key for TLS";
      uVar16 = 5;
LAB_000afb16:
      FUN_000acb4c(uVar16,"tls_connection_engine_private_key",pcVar17);
      return 0xfffffffd;
    }
    iVar3 = SSL_check_private_key(*(SSL **)((int)param_2 + 0xc));
    if (iVar3 == 0) {
      pcVar17 = "Private key failed verification";
      uVar16 = 3;
      goto LAB_000afb16;
    }
LAB_000afd4e:
    pcVar17 = (char *)param_3[0x12];
    if (pcVar17 == (char *)0x0) {
LAB_000afe1a:
      pcVar15 = (char *)param_3[0x1b];
      if ((pcVar15 == (char *)0x0) ||
         (iVar3 = SSL_set_cipher_list(*(SSL **)((int)param_2 + 0xc),pcVar15), iVar3 == 1)) {
        pcVar17 = (char *)param_3[0x1c];
        if ((pcVar17 == (char *)0x0) ||
           ((*pcVar17 == '\0' ||
            (lVar24 = SSL_ctrl(*(SSL **)((int)param_2 + 0xc),0x5c,0,pcVar17), lVar24 == 1)))) {
          iVar3 = FUN_000ad760((int)param_2 + 0xc,param_3[0x1d],param_3[0x1b]);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          if ((int)(param_3[0x1d] << 0x1c) < 0) {
            pSVar22 = (SSL_CTX *)*param_1;
            SSL_ctrl(*(SSL **)((int)param_2 + 0xc),0x41,1,(void *)0x0);
            SSL_CTX_callback_ctrl(pSVar22,0x3f,FUN_000ad1c0 + 1);
            SSL_CTX_ctrl(pSVar22,0x40,0,param_2);
          }
          *(undefined4 *)((int)param_2 + 0x74) = param_3[0x1d];
          FUN_000ae5a8(param_1);
          return 0;
        }
        pcVar15 = (char *)param_3[0x1c];
        pcVar17 = "OpenSSL: Failed to set ECDH curves \'%s\'";
      }
      else {
        pcVar17 = "OpenSSL: Failed to set cipher string \'%s\'";
      }
    }
    else {
      pBVar11 = BIO_new_file(pcVar17,"r");
      if (pBVar11 == (BIO *)0x0) {
        uVar4 = ERR_get_error();
        pcVar15 = ERR_error_string(uVar4,(char *)0x0);
        FUN_000204c8(3,&LAB_0013ea64,pcVar17,pcVar15);
      }
      else {
        dh = PEM_read_bio_DHparams(pBVar11,(DH **)0x0,(undefined1 *)0x0,(void *)0x0);
        BIO_free(pBVar11);
        if (dh == (DH *)0x0) {
          uVar4 = ERR_get_error();
          pcVar15 = ERR_error_string(uVar4,(char *)0x0);
          FUN_000204c8(2,&LAB_0013ea88_1,pcVar17,pcVar15);
          pBVar11 = BIO_new_file(pcVar17,"r");
          if (pBVar11 != (BIO *)0x0) {
            r = PEM_read_bio_DSAparams(pBVar11,(DSA **)0x0,(undefined1 *)0x0,(void *)0x0);
            BIO_free(pBVar11);
            if (r == (DSA *)0x0) {
              uVar4 = ERR_get_error();
              pcVar15 = ERR_error_string(uVar4,(char *)0x0);
              FUN_000204c8(2,&LAB_0013eace_1,pcVar17,pcVar15);
            }
            else {
              FUN_000204c8(2,&LAB_0013eaf6);
              dh = DSA_dup_DH(r);
              DSA_free(r);
              if (dh != (DH *)0x0) goto LAB_000afe9a;
              FUN_000204c8(3,&LAB_0013eb16_1);
            }
          }
          FUN_000204c8(3,&LAB_0013eb48,pcVar17);
        }
        else {
LAB_000afe9a:
          lVar24 = SSL_ctrl(*(SSL **)((int)param_2 + 0xc),3,0,dh);
          if (lVar24 == 1) {
            DH_free(dh);
            goto LAB_000afe1a;
          }
          uVar4 = ERR_get_error();
          pcVar15 = ERR_error_string(uVar4,(char *)0x0);
          FUN_000204c8(3,&LAB_0013eb72_1,pcVar17,pcVar15);
          DH_free(dh);
        }
      }
      pcVar15 = (char *)param_3[0x12];
      pcVar17 = "TLS: Failed to load DH file \'%s\'";
    }
  }
  uVar16 = 3;
LAB_000af754:
  FUN_000204c8(uVar16,pcVar17,pcVar15);
  return 0xffffffff;
LAB_000af59e:
  fclose(__stream);
  FUN_000202fa(pcVar15,sVar8);
  if (bVar1) {
    FUN_000204c8(2,"OpenSSL: Found TPM2 wrapped key %s",param_3[0xc]);
    if (local_44 == (char *)0x0) {
      local_44 = (char *)param_3[0xc];
    }
    if (pcVar17 == (char *)0x0) {
      pcVar17 = "tpm2";
    }
  }
  goto LAB_000af45c;
}
