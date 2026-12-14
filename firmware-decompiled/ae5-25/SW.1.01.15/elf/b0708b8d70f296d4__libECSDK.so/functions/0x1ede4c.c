// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ISSUING_DIST_POINT_new、ERR_put_error、ISSUING_DIST_POINT_free、sk_num、sk_value，使用字符串 "v3_crld.c"，并访问全局量 LAB_001edf84，根据条件分支处理。
// 名称：FUN_001ede4c
// 地址：0x1ede4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ISSUING_DIST_POINT * FUN_001ede4c(undefined4 param_1,X509V3_CTX *param_2,_STACK *param_3)

{
  ISSUING_DIST_POINT *a;
  int iVar1;
  CONF_VALUE *value;
  _STACK *p_Var2;
  _STACK *st;
  X509_NAME *nm;
  stack_st_CONF_VALUE *dn_sk;
  void *pvVar3;
  DIST_POINT_NAME *pDVar4;
  char *__s1;
  int iVar5;
  char *line;
  ISSUING_DIST_POINT *local_38;

  a = ISSUING_DIST_POINT_new();
  if (a == (ISSUING_DIST_POINT *)0x0) {
    ERR_put_error(0x22,0x9d,0x41,"v3_crld.c",0x1cb);
LAB_001edf84:
    local_38 = (ISSUING_DIST_POINT *)0x0;
    ISSUING_DIST_POINT_free(a);
  }
  else {
    for (iVar5 = 0; iVar1 = sk_num(param_3), local_38 = a, iVar5 < iVar1; iVar5 = iVar5 + 1) {
      value = sk_value(param_3,iVar5);
      __s1 = value->name;
      line = value->value;
      iVar1 = strcmp(__s1,"fullname");
      if (iVar1 == 0) {
        if (*line == '@') {
          p_Var2 = &X509V3_get_section(param_2,line + 1)->stack;
        }
        else {
          p_Var2 = &X509V3_parse_list(line)->stack;
        }
        if (p_Var2 == (_STACK *)0x0) {
          ERR_put_error(0x22,0x9c,0x96,"v3_crld.c",0x66);
        }
        else {
          st = &v2i_GENERAL_NAMES((X509V3_EXT_METHOD *)0x0,param_2,(stack_st_CONF_VALUE *)p_Var2)->
                stack;
          if (*line == '@') {
            X509V3_section_free(param_2,(stack_st_CONF_VALUE *)p_Var2);
          }
          else {
            sk_pop_free(p_Var2,X509V3_conf_free);
          }
          if (st != (_STACK *)0x0) {
            p_Var2 = (_STACK *)0x0;
LAB_001edf48:
            if (a->distpoint == (DIST_POINT_NAME *)0x0) {
              pDVar4 = DIST_POINT_NAME_new();
              a->distpoint = pDVar4;
              if (pDVar4 != (DIST_POINT_NAME *)0x0) {
                if (st == (_STACK *)0x0) {
                  pDVar4->type = 1;
                  (pDVar4->name).fullname = (GENERAL_NAMES *)p_Var2;
                }
                else {
                  pDVar4->type = 0;
                  (pDVar4->name).fullname = (GENERAL_NAMES *)st;
                }
                goto LAB_001edeee;
              }
            }
            else {
              ERR_put_error(0x22,0x9e,0xa0,"v3_crld.c",0x9c);
            }
            if (st != (_STACK *)0x0) {
              sk_pop_free(st,GENERAL_NAME_free);
            }
LAB_001edf76:
            if (p_Var2 != (_STACK *)0x0) {
              sk_pop_free(p_Var2,X509_NAME_ENTRY_free);
            }
          }
        }
        goto LAB_001edf84;
      }
      iVar1 = strcmp(__s1,"relativename");
      if (iVar1 == 0) {
        nm = X509_NAME_new();
        if (nm != (X509_NAME *)0x0) {
          dn_sk = X509V3_get_section(param_2,value->value);
          if (dn_sk != (stack_st_CONF_VALUE *)0x0) {
            iVar1 = X509V3_NAME_from_section(nm,dn_sk,0x1001);
            X509V3_section_free(param_2,dn_sk);
            p_Var2 = &nm->entries->stack;
            nm->entries = (stack_st_X509_NAME_ENTRY *)0x0;
            X509_NAME_free(nm);
            if ((iVar1 != 0) && (iVar1 = sk_num(p_Var2), 0 < iVar1)) {
              iVar1 = sk_num(p_Var2);
              pvVar3 = sk_value(p_Var2,iVar1 + -1);
              st = (_STACK *)0x0;
              if (*(int *)((int)pvVar3 + 8) == 0) goto LAB_001edf48;
              ERR_put_error(0x22,0x9e,0xa1,"v3_crld.c",0x94);
            }
            goto LAB_001edf76;
          }
          ERR_put_error(0x22,0x9e,0x96,"v3_crld.c",0x84);
        }
        goto LAB_001edf84;
      }
      iVar1 = strcmp(__s1,"onlyuser");
      if (iVar1 == 0) {
        iVar1 = X509V3_get_value_bool(value,&a->onlyuser);
      }
      else {
        iVar1 = strcmp(__s1,"onlyCA");
        if (iVar1 == 0) {
          iVar1 = X509V3_get_value_bool(value,&a->onlyCA);
        }
        else {
          iVar1 = strcmp(__s1,"onlyAA");
          if (iVar1 == 0) {
            iVar1 = X509V3_get_value_bool(value,&a->onlyattr);
            if (iVar1 != 0) goto LAB_001edeee;
            goto LAB_001edf84;
          }
          iVar1 = strcmp(__s1,"indirectCRL");
          if (iVar1 == 0) {
            iVar1 = X509V3_get_value_bool(value,&a->indirectCRL);
          }
          else {
            iVar1 = strcmp(__s1,"onlysomereasons");
            if (iVar1 != 0) {
              ERR_put_error(0x22,0x9d,0x6a,"v3_crld.c",0x1c3);
              ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",
                                 value->value);
              goto LAB_001edf84;
            }
            iVar1 = FUN_001ed3ec(&a->onlysomereasons,line);
          }
        }
      }
      if (iVar1 == 0) goto LAB_001edf84;
LAB_001edeee:
    }
  }
  return local_38;
}
