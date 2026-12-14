// 功能：实现 X509v3_addr_canonize：处理相关业务逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_set_cmp_func、OPENSSL_sk_sort、X509v3_addr_is_canonical、OPENSSL_sk_value，操作全局量 LAB_00164c94_1、LAB_00166bc2，根据条件分支处理，包含循环遍历。
// 名称：X509v3_addr_canonize
// 地址：0x1668dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509v3_addr_canonize(undefined4 param_1)

{
  char *__s1;
  char cVar1;
  int iVar2;
  int iVar3;
  IPAddressOrRange *a;
  IPAddressOrRange *a_00;
  int *piVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_6c;
  undefined1 auStack_68 [16];
  undefined1 uStack_58;
  char acStack_57 [31];
  undefined1 auStack_38 [20];

  iVar5 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_1);
    if (iVar2 <= iVar5) {
      OPENSSL_sk_set_cmp_func(param_1,&LAB_00164c94_1);
      OPENSSL_sk_sort(param_1);
      iVar5 = X509v3_addr_is_canonical(param_1);
      return iVar5 != 0;
    }
    iVar2 = OPENSSL_sk_value(param_1,iVar5);
    if (**(int **)(iVar2 + 4) == 1) {
      iVar7 = (*(int **)(iVar2 + 4))[1];
      iVar2 = X509v3_addr_get_afi();
      if (iVar2 == 1) {
        __n = 4;
        iVar2 = 3;
        local_bc = 4;
      }
      else if (iVar2 == 2) {
        iVar2 = 0xf;
        __n = 0x10;
        local_bc = 0x10;
      }
      else {
        __n = 0;
        iVar2 = -1;
        local_bc = 0;
      }
      OPENSSL_sk_sort(iVar7);
      local_c0 = 0;
      while (iVar3 = OPENSSL_sk_num(iVar7), local_c0 < iVar3 + -1) {
        iVar6 = local_c0 + 1;
        a = (IPAddressOrRange *)OPENSSL_sk_value(iVar7,local_c0);
        a_00 = (IPAddressOrRange *)OPENSSL_sk_value(iVar7,iVar6);
        iVar3 = FUN_00165450(a,auStack_68,&uStack_58,local_bc);
        if (iVar3 == 0) {
          return false;
        }
        __s1 = acStack_57 + 0xf;
        iVar3 = FUN_00165450(a_00,__s1,auStack_38,local_bc);
        if (iVar3 == 0) {
          return false;
        }
        iVar3 = memcmp(auStack_68,&uStack_58,__n);
        if (0 < iVar3) {
          return false;
        }
        iVar3 = memcmp(__s1,auStack_38,__n);
        if (0 < iVar3) {
          return false;
        }
        iVar3 = memcmp(&uStack_58,__s1,__n);
        if (-1 < iVar3) {
          return false;
        }
        if (iVar2 == -1) {
LAB_00166bc2:
          iVar3 = FUN_00164f60(auStack_68,auStack_38,local_bc);
          if (iVar3 < 0) {
            iVar3 = FUN_001658dc(&local_6c,auStack_68,auStack_38,local_bc);
          }
          else {
            iVar3 = FUN_00165850(&local_6c,auStack_68);
          }
          if (iVar3 == 0) {
            return false;
          }
          OPENSSL_sk_set(iVar7,local_c0,local_6c);
          OPENSSL_sk_delete(iVar7,iVar6);
          IPAddressOrRange_free(a);
          IPAddressOrRange_free(a_00);
        }
        else {
          cVar1 = acStack_57[iVar2 + 0xf];
          acStack_57[iVar2 + 0xf] = cVar1 + -1;
          if (((((((cVar1 == '\0') && (iVar2 != 0)) &&
                 (cVar1 = acStack_57[iVar2 + 0xe], acStack_57[iVar2 + 0xe] = cVar1 + -1,
                 cVar1 == '\0')) &&
                (((iVar2 != 1 &&
                  (cVar1 = acStack_57[iVar2 + 0xd], acStack_57[iVar2 + 0xd] = cVar1 + -1,
                  cVar1 == '\0')) &&
                 ((iVar2 != 2 &&
                  ((cVar1 = acStack_57[iVar2 + 0xc], acStack_57[iVar2 + 0xc] = cVar1 + -1,
                   cVar1 == '\0' && (iVar2 != 3)))))))) &&
               (cVar1 = acStack_57[iVar2 + 0xb], acStack_57[iVar2 + 0xb] = cVar1 + -1, cVar1 == '\0'
               )) && ((((((iVar2 != 4 &&
                          (cVar1 = acStack_57[iVar2 + 10], acStack_57[iVar2 + 10] = cVar1 + -1,
                          cVar1 == '\0')) && (iVar2 != 5)) &&
                        ((cVar1 = acStack_57[iVar2 + 9], acStack_57[iVar2 + 9] = cVar1 + -1,
                         cVar1 == '\0' && (iVar2 != 6)))) &&
                       (cVar1 = acStack_57[iVar2 + 8], acStack_57[iVar2 + 8] = cVar1 + -1,
                       cVar1 == '\0')) &&
                      (((iVar2 != 7 &&
                        (cVar1 = acStack_57[iVar2 + 7], acStack_57[iVar2 + 7] = cVar1 + -1,
                        cVar1 == '\0')) &&
                       (((iVar2 != 8 &&
                         (((cVar1 = acStack_57[iVar2 + 6], acStack_57[iVar2 + 6] = cVar1 + -1,
                           cVar1 == '\0' && (iVar2 != 9)) &&
                          (cVar1 = acStack_57[iVar2 + 5], acStack_57[iVar2 + 5] = cVar1 + -1,
                          cVar1 == '\0')))) &&
                        (((iVar2 != 10 &&
                          (cVar1 = acStack_57[iVar2 + 4], acStack_57[iVar2 + 4] = cVar1 + -1,
                          cVar1 == '\0')) && (iVar2 != 0xb)))))))))) &&
             (((cVar1 = acStack_57[iVar2 + 3], acStack_57[iVar2 + 3] = cVar1 + -1, cVar1 == '\0' &&
               (iVar2 != 0xc)) &&
              ((cVar1 = acStack_57[iVar2 + 2], acStack_57[iVar2 + 2] = cVar1 + -1, cVar1 == '\0' &&
               (((iVar2 != 0xd &&
                 (cVar1 = acStack_57[iVar2 + 1], acStack_57[iVar2 + 1] = cVar1 + -1, cVar1 == '\0'))
                && (iVar2 != 0xe)))))))) {
            acStack_57[iVar2] = acStack_57[iVar2] + -1;
          }
          iVar3 = memcmp(&uStack_58,__s1,__n);
          if (iVar3 == 0) goto LAB_00166bc2;
          local_c0 = iVar6;
        }
      }
      iVar2 = OPENSSL_sk_num(iVar7);
      piVar4 = (int *)OPENSSL_sk_value(iVar7,iVar2 + -1);
      if ((piVar4 != (int *)0x0) && (*piVar4 == 1)) {
        iVar2 = FUN_00165450(piVar4,acStack_57 + 0xf,auStack_38,local_bc);
        if ((iVar2 == 0) || (iVar2 = memcmp(acStack_57 + 0xf,auStack_38,__n), 0 < iVar2)) {
          return false;
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
