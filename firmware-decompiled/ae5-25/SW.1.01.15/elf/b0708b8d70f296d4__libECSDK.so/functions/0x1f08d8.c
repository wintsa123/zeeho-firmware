// 功能：实现 policy_cache_set：设置、写入或发送数据；调用 CRYPTO_lock、CRYPTO_malloc、X509_get_ext_d2i、ASN1_INTEGER_get、POLICY_CONSTRAINTS_free，使用字符串 "pcy_cache.c"，并访问全局量 LAB_001f0958，根据条件分支处理。
// 名称：policy_cache_set
// 地址：0x1f08d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_POLICY_CACHE * policy_cache_set(X509 *param_1)

{
  int iVar1;
  X509_POLICY_CACHE *pXVar2;
  POLICY_CONSTRAINTS *a;
  ASN1_INTEGER *pAVar3;
  long lVar4;
  _STACK *st;
  int iVar5;
  _STACK *p_Var6;
  int iVar7;
  void *pvVar8;
  X509_POLICY_CACHE *pXVar9;
  int local_2c [2];

  if (param_1->policy_cache != (X509_POLICY_CACHE *)0x0) {
    return param_1->policy_cache;
  }
  CRYPTO_lock(9,3,"pcy_cache.c",0xea);
  pXVar2 = CRYPTO_malloc(0x14,"pcy_cache.c",0x83);
  if (pXVar2 == (X509_POLICY_CACHE *)0x0) goto LAB_001f0958;
  *(undefined4 *)pXVar2 = 0;
  *(undefined4 *)(pXVar2 + 4) = 0;
  *(undefined4 *)(pXVar2 + 8) = 0xffffffff;
  *(undefined4 *)(pXVar2 + 0xc) = 0xffffffff;
  *(undefined4 *)(pXVar2 + 0x10) = 0xffffffff;
  param_1->policy_cache = pXVar2;
  a = X509_get_ext_d2i(param_1,0x191,local_2c,(int *)0x0);
  if (a != (POLICY_CONSTRAINTS *)0x0) {
    pAVar3 = a->requireExplicitPolicy;
    if (pAVar3 == (ASN1_INTEGER *)0x0) {
      pAVar3 = a->inhibitPolicyMapping;
      if (pAVar3 != (ASN1_INTEGER *)0x0) {
LAB_001f097a:
        if (pAVar3->type != 0x102) {
          lVar4 = ASN1_INTEGER_get(pAVar3);
          *(long *)(pXVar2 + 0x10) = lVar4;
          goto LAB_001f098a;
        }
      }
    }
    else if (pAVar3->type != 0x102) {
      lVar4 = ASN1_INTEGER_get(pAVar3);
      pAVar3 = a->inhibitPolicyMapping;
      *(long *)(pXVar2 + 0xc) = lVar4;
      if (pAVar3 != (ASN1_INTEGER *)0x0) goto LAB_001f097a;
      goto LAB_001f098a;
    }
    param_1->ex_flags = param_1->ex_flags | 0x800;
    POLICY_CONSTRAINTS_free(a);
    goto LAB_001f0958;
  }
  if (local_2c[0] != -1) {
    param_1->ex_flags = param_1->ex_flags | 0x800;
    goto LAB_001f0958;
  }
LAB_001f098a:
  st = X509_get_ext_d2i(param_1,0x59,local_2c,(int *)0x0);
  iVar1 = local_2c[0];
  if (st == (_STACK *)0x0) {
    if (local_2c[0] == -1) goto LAB_001f0958;
    goto LAB_001f09e0;
  }
  pXVar9 = param_1->policy_cache;
  iVar5 = sk_num(st);
  if (iVar5 != 0) {
    p_Var6 = sk_new((cmp *)&DAT_001f0899);
    *(_STACK **)(pXVar9 + 4) = p_Var6;
    if (p_Var6 != (_STACK *)0x0) {
      for (iVar5 = 0; iVar7 = sk_num(st), iVar5 < iVar7; iVar5 = iVar5 + 1) {
        pvVar8 = sk_value(st,iVar5);
        pvVar8 = (void *)policy_data_new(pvVar8,0,iVar1);
        if (pvVar8 == (void *)0x0) goto LAB_001f09a8;
        iVar7 = OBJ_obj2nid(*(ASN1_OBJECT **)((int)pvVar8 + 4));
        if (iVar7 != 0x2ea) {
          iVar7 = sk_find(*(_STACK **)(pXVar9 + 4),pvVar8);
          if (iVar7 != -1) goto LAB_001f0aec;
          iVar7 = sk_push(*(_STACK **)(pXVar9 + 4),pvVar8);
          if (iVar7 != 0) goto LAB_001f0a18;
LAB_001f0a64:
          policy_data_free(pvVar8);
          goto LAB_001f09a8;
        }
        if (*(int *)pXVar9 != 0) {
LAB_001f0aec:
          param_1->ex_flags = param_1->ex_flags | 0x800;
          goto LAB_001f0a64;
        }
        *(void **)pXVar9 = pvVar8;
LAB_001f0a18:
      }
      sk_pop_free(st,POLICYINFO_free);
      local_2c[0] = 1;
      pvVar8 = X509_get_ext_d2i(param_1,0x2eb,local_2c,(int *)0x0);
      if (pvVar8 == (void *)0x0) {
        if (local_2c[0] == -1) goto LAB_001f0a98;
LAB_001f09e0:
        param_1->ex_flags = param_1->ex_flags | 0x800;
      }
      else {
        local_2c[0] = policy_cache_set_mapping(param_1,pvVar8);
        if (local_2c[0] < 1) goto LAB_001f09e0;
LAB_001f0a98:
        pAVar3 = X509_get_ext_d2i(param_1,0x2ec,local_2c,(int *)0x0);
        if (pAVar3 != (ASN1_INTEGER *)0x0) {
          if (pAVar3->type == 0x102) {
            param_1->ex_flags = param_1->ex_flags | 0x800;
          }
          else {
            lVar4 = ASN1_INTEGER_get(pAVar3);
            *(long *)(pXVar2 + 8) = lVar4;
          }
          if (a != (POLICY_CONSTRAINTS *)0x0) {
            POLICY_CONSTRAINTS_free(a);
          }
          ASN1_INTEGER_free(pAVar3);
          goto LAB_001f0958;
        }
        if (local_2c[0] != -1) goto LAB_001f09e0;
      }
      if (a != (POLICY_CONSTRAINTS *)0x0) {
        POLICY_CONSTRAINTS_free(a);
      }
      goto LAB_001f0958;
    }
  }
LAB_001f09a8:
  sk_pop_free(st,POLICYINFO_free);
  sk_pop_free(*(_STACK **)(pXVar9 + 4),policy_data_free);
  *(undefined4 *)(pXVar9 + 4) = 0;
LAB_001f0958:
  CRYPTO_lock(10,3,"pcy_cache.c",0xec);
  return param_1->policy_cache;
}
