// 功能：实现 CONF_modules_load：查询、读取或获取所需数据；调用 NCONF_get_string、ERR_clear_error、NCONF_get_section、sk_num、sk_value，使用字符串 "openssl_conf"，并访问全局量 LAB_001f1a20，根据条件分支处理。
// 名称：CONF_modules_load
// 地址：0x1f1a00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_modules_load(CONF *cnf,char *appname,ulong flags)

{
  bool bVar1;
  char *pcVar2;
  _STACK *p_Var3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  DSO *dso;
  DSO_FUNC_TYPE pDVar7;
  DSO_FUNC_TYPE pDVar8;
  undefined4 *ptr;
  char *pcVar9;
  undefined4 *data;
  code *pcVar10;
  char *__s;
  char *group;
  size_t __n;
  int iVar11;
  char acStack_38 [20];

  if (cnf == (CONF *)0x0) {
    return 1;
  }
  if (appname != (char *)0x0) {
    pcVar2 = NCONF_get_string(cnf,(char *)0x0,appname);
    if (pcVar2 != (char *)0x0) goto LAB_001f1a20;
    if (-1 < (int)(flags << 0x1a)) goto LAB_001f1ae6;
  }
  pcVar2 = NCONF_get_string(cnf,(char *)0x0,"openssl_conf");
  if (pcVar2 == (char *)0x0) {
LAB_001f1ae6:
    ERR_clear_error();
    return 1;
  }
LAB_001f1a20:
  p_Var3 = &NCONF_get_section(cnf,pcVar2)->stack;
  iVar4 = 0;
  if (p_Var3 != (_STACK *)0x0) {
    iVar11 = 0;
    iVar4 = sk_num(p_Var3);
    if (0 < iVar4) {
      do {
        pvVar5 = sk_value(p_Var3,iVar11);
        __s = *(char **)((int)pvVar5 + 4);
        group = *(char **)((int)pvVar5 + 8);
        pcVar2 = strrchr(__s,0x2e);
        __n = (int)pcVar2 - (int)__s;
        if (pcVar2 == (char *)0x0) {
          __n = strlen(__s);
        }
        iVar4 = 0;
        do {
          iVar6 = sk_num(DAT_00372c4c);
          if (iVar6 <= iVar4) {
            if ((flags & 8) == 0) {
              pcVar2 = NCONF_get_string(cnf,group,"path");
              if (pcVar2 == (char *)0x0) {
                ERR_clear_error();
                pcVar2 = __s;
              }
              dso = DSO_load((DSO *)0x0,pcVar2,(DSO_METHOD *)0x0,0);
              if (dso == (DSO *)0x0) {
                iVar4 = 0x6e;
              }
              else {
                pDVar7 = DSO_bind_func(dso,"OPENSSL_init");
                if (pDVar7 == (DSO_FUNC_TYPE)0x0) {
                  iVar4 = 0x70;
                }
                else {
                  pDVar8 = DSO_bind_func(dso,"OPENSSL_finish");
                  if (((DAT_00372c4c == (_STACK *)0x0) &&
                      (DAT_00372c4c = sk_new_null(), DAT_00372c4c == (_STACK *)0x0)) ||
                     (ptr = CRYPTO_malloc(0x18,"conf_mod.c",0x11d), ptr == (undefined4 *)0x0)) {
                    iVar4 = 0;
                  }
                  else {
                    *ptr = dso;
                    pcVar9 = BUF_strdup(__s);
                    ptr[1] = pcVar9;
                    if (pcVar9 == (char *)0x0) {
                      CRYPTO_free(ptr);
                      iVar4 = 0;
                    }
                    else {
                      ptr[2] = pDVar7;
                      ptr[4] = 0;
                      ptr[3] = pDVar8;
                      iVar4 = sk_push(DAT_00372c4c,ptr);
                      if (iVar4 != 0) break;
                      CRYPTO_free(ptr);
                      iVar4 = 0;
                    }
                  }
                }
                DSO_free(dso);
              }
              ERR_put_error(0xe,0x75,iVar4,"conf_mod.c",0x10f);
              ERR_add_error_data(4,"module=",__s,", path=",pcVar2);
            }
            if ((flags & 4) == 0) {
              ERR_put_error(0xe,0x76,0x71,"conf_mod.c",0xd4);
              ERR_add_error_data(2,"module=",__s);
            }
            goto joined_r0x001f1ab8;
          }
          ptr = sk_value(DAT_00372c4c,iVar4);
          iVar6 = strncmp((char *)ptr[1],__s,__n);
          iVar4 = iVar4 + 1;
        } while (iVar6 != 0);
        data = CRYPTO_malloc(0x14,"conf_mod.c",0x158);
        if (data == (undefined4 *)0x0) {
LAB_001f1c24:
          if ((flags & 4) == 0) {
            ERR_put_error(0xe,0x76,0x6d,"conf_mod.c",0xdf);
            BIO_snprintf(acStack_38,0xd,"%-8d",0xffffffff);
            ERR_add_error_data(6,"module=",__s,", value=",group,", retcode=",acStack_38);
          }
joined_r0x001f1ab8:
          if ((flags & 1) == 0) {
            return -1;
          }
        }
        else {
          *data = ptr;
          pcVar2 = BUF_strdup(__s);
          data[1] = pcVar2;
          pcVar2 = BUF_strdup(group);
          pvVar5 = (void *)data[1];
          data[2] = pcVar2;
          bVar1 = pvVar5 == (void *)0x0 || pcVar2 == (char *)0x0;
          data[4] = 0;
          if (pvVar5 == (void *)0x0 || pcVar2 == (char *)0x0) {
LAB_001f1c0c:
            if (pvVar5 != (void *)0x0) {
              CRYPTO_free(pvVar5);
            }
            if ((void *)data[2] != (void *)0x0) {
              CRYPTO_free((void *)data[2]);
            }
            CRYPTO_free(data);
            goto LAB_001f1c24;
          }
          if ((code *)ptr[2] != (code *)0x0) {
            iVar4 = (*(code *)ptr[2])(data,cnf);
            if (0 < iVar4) {
              bVar1 = true;
              goto LAB_001f1be4;
            }
            pcVar10 = (code *)ptr[3];
            if (pcVar10 != (code *)0x0) goto LAB_001f1c04;
LAB_001f1c08:
            pvVar5 = (void *)data[1];
            goto LAB_001f1c0c;
          }
LAB_001f1be4:
          if ((DAT_00372c50 == (_STACK *)0x0) &&
             (DAT_00372c50 = sk_new_null(), DAT_00372c50 == (_STACK *)0x0)) {
            iVar4 = 0x170;
LAB_001f1cb0:
            ERR_put_error(0xe,0x73,0x41,"conf_mod.c",iVar4);
            pcVar10 = (code *)ptr[3];
            if (pcVar10 == (code *)0x0) {
              bVar1 = false;
            }
            if (bVar1) {
LAB_001f1c04:
              (*pcVar10)(data);
            }
            goto LAB_001f1c08;
          }
          iVar4 = sk_push(DAT_00372c50,data);
          if (iVar4 == 0) {
            iVar4 = 0x176;
            goto LAB_001f1cb0;
          }
          ptr[4] = ptr[4] + 1;
        }
        iVar11 = iVar11 + 1;
        iVar4 = sk_num(p_Var3);
      } while (iVar11 < iVar4);
    }
    iVar4 = 1;
  }
  return iVar4;
}
