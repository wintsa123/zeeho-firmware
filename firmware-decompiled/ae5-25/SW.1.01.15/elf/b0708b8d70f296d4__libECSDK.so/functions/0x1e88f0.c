// 功能：实现 X509_check_trust：检查条件或比较数据并返回判断结果；调用 X509_TRUST_get_by_id、X509_TRUST_get0、sk_num、sk_value、OBJ_obj2nid，操作全局量 DAT_00362a54、LAB_001e896c，根据条件分支处理，包含循环遍历。
// 名称：X509_check_trust
// 地址：0x1e88f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_trust(X509 *x,int id,int flags)

{
  _STACK *p_Var1;
  ASN1_OBJECT *pAVar2;
  int iVar3;
  int iVar4;
  X509_TRUST *pXVar5;
  int *piVar6;

  if (id == -1) {
    return 1;
  }
  if (id != 0) {
    iVar4 = X509_TRUST_get_by_id(id);
    if (iVar4 == -1) {
                    /* WARNING: Could not recover jumptable at 0x001e898e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar4 = (*DAT_00362a54)(id,x,flags);
      return iVar4;
    }
    pXVar5 = X509_TRUST_get0(iVar4);
                    /* WARNING: Could not recover jumptable at 0x001e89a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*pXVar5->check_trust)(pXVar5,x,flags);
    return iVar4;
  }
  piVar6 = *(int **)(x->sha1_hash + 0xc);
  if (piVar6 != (int *)0x0) {
    p_Var1 = (_STACK *)piVar6[1];
    iVar4 = 0;
    if (p_Var1 != (_STACK *)0x0) {
      while( true ) {
        iVar3 = sk_num(p_Var1);
        if (iVar3 <= iVar4) break;
        pAVar2 = sk_value((_STACK *)piVar6[1],iVar4);
        iVar3 = OBJ_obj2nid(pAVar2);
        if (iVar3 == 0x38e) {
          return 2;
        }
        p_Var1 = (_STACK *)piVar6[1];
        iVar4 = iVar4 + 1;
      }
    }
    p_Var1 = (_STACK *)*piVar6;
    iVar4 = 0;
    if (p_Var1 != (_STACK *)0x0) {
      while( true ) {
        iVar3 = sk_num(p_Var1);
        if (iVar3 <= iVar4) break;
        pAVar2 = sk_value((_STACK *)*piVar6,iVar4);
        iVar3 = OBJ_obj2nid(pAVar2);
        if (iVar3 == 0x38e) goto LAB_001e896c;
        p_Var1 = (_STACK *)*piVar6;
        iVar4 = iVar4 + 1;
      }
    }
  }
  X509_check_purpose(x,-1,0);
  if ((int)(x->ex_flags << 0x12) < 0) {
LAB_001e896c:
    iVar4 = 1;
  }
  else {
    iVar4 = 3;
  }
  return iVar4;
}
