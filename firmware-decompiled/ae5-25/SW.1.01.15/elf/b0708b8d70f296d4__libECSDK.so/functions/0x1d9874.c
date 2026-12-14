// 功能：实现 ASN1_primitive_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_STRING_type_new、OBJ_nid2obj、CRYPTO_malloc，使用字符串 "tasn_new.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：ASN1_primitive_new
// 地址：0x1d9874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_primitive_new(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  int iVar1;
  ASN1_STRING *pAVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_VALUE *pAVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  uint type;

  if (it == (ASN1_ITEM *)0x0) {
    return 0;
  }
  if ((it->funcs != (void *)0x0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)((int)it->funcs + 8), UNRECOVERED_JUMPTABLE != (code *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x001d9888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  if (it->itype == '\x05') {
    type = 0xffffffff;
switchD_001d9898_caseD_fffffffd:
    pAVar2 = ASN1_STRING_type_new(type);
    type = (uint)(pAVar2 != (ASN1_STRING *)0x0);
    if (it->itype == '\x05') {
      uVar5 = type;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      pAVar2->flags = pAVar2->flags | 0x40;
    }
    *pval = (ASN1_VALUE *)pAVar2;
  }
  else {
    type = it->utype;
    switch(type) {
    case 1:
      *pval = (ASN1_VALUE *)it->size;
      break;
    case 5:
      type = 1;
      *pval = (ASN1_VALUE *)0x1;
      break;
    case 6:
      pAVar3 = OBJ_nid2obj(0);
      type = 1;
      *pval = (ASN1_VALUE *)pAVar3;
      break;
    case 0xfffffffc:
      pAVar4 = CRYPTO_malloc(8,"tasn_new.c",0x15a);
      type = 0;
      if (pAVar4 != (ASN1_VALUE *)0x0) {
        *(undefined4 *)(pAVar4 + 4) = 0;
        *(undefined4 *)pAVar4 = 0xffffffff;
        type = 1;
        *pval = pAVar4;
      }
      break;
    default:
      goto switchD_001d9898_caseD_fffffffd;
    }
  }
  return type;
}
