// 功能：实现 BN_mod_add_quick：设置、写入或发送数据；调用 bn_mod_add_fixed_top，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_mod_add_quick
// 地址：0x1fc5ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_add_quick(BIGNUM *r,BIGNUM *a,BIGNUM *b,BIGNUM *m)

{
  int iVar1;
  ulong *puVar2;
  int iVar3;

  iVar1 = bn_mod_add_fixed_top();
  if (iVar1 != 0) {
    iVar3 = r->top;
    if (0 < iVar3) {
      puVar2 = r->d + iVar3 + 0x3fffffff;
      do {
        if (*puVar2 != 0) break;
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + -1;
      } while (iVar3 != 0);
      r->top = iVar3;
    }
    if (iVar3 == 0) {
      r->neg = 0;
    }
  }
  return iVar1;
}
