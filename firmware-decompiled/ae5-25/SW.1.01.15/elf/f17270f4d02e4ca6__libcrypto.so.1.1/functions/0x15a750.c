// 功能：实现 X509at_get_attr_by_OBJ：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509at_get_attr_by_OBJ
// 地址：0x15a750
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509at_get_attr_by_OBJ(stack_st_X509_ATTRIBUTE *sk,ASN1_OBJECT *obj,int lastpos)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  if (sk != (stack_st_X509_ATTRIBUTE *)0x0) {
    uVar4 = lastpos + 1U & ~((int)(lastpos + 1U) >> 0x1f);
    uVar1 = OPENSSL_sk_num();
    if ((int)uVar4 < (int)uVar1) {
      do {
        puVar2 = (undefined4 *)OPENSSL_sk_value(sk,uVar4);
        iVar3 = OBJ_cmp((ASN1_OBJECT *)*puVar2,obj);
        if (iVar3 == 0) {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar1);
    }
  }
  return -1;
}
