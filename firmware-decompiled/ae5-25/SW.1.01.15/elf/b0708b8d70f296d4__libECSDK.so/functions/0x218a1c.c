// 功能：实现 CMS_get0_signers：查询、读取或获取所需数据；调用 CMS_get0_SignerInfos、sk_num、sk_value、sk_new_null、sk_push，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：CMS_get0_signers
// 地址：0x218a1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509 * CMS_get0_signers(CMS_ContentInfo *cms)

{
  _STACK *p_Var1;
  int iVar2;
  void *pvVar3;
  void *data;
  int iVar4;
  int iVar5;
  _STACK *st;

  p_Var1 = &CMS_get0_SignerInfos(cms)->stack;
  st = (_STACK *)0x0;
  iVar4 = 0;
  do {
    do {
      iVar2 = sk_num(p_Var1);
      iVar5 = iVar4 + 1;
      if (iVar2 <= iVar4) {
        return (stack_st_X509 *)st;
      }
      pvVar3 = sk_value(p_Var1,iVar4);
      data = *(void **)((int)pvVar3 + 0x1c);
      iVar4 = iVar5;
    } while (data == (void *)0x0);
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      if (st == (_STACK *)0x0) {
        return (stack_st_X509 *)0x0;
      }
      data = *(void **)((int)pvVar3 + 0x1c);
    }
    iVar2 = sk_push(st,data);
  } while (iVar2 != 0);
  sk_free(st);
  return (stack_st_X509 *)0x0;
}
