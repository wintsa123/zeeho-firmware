// 功能：实现 BN_ucmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x3fffffff，返回处理结果。
// 名称：BN_ucmp
// 地址：0x1c1794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_ucmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  iVar5 = a->top;
  iVar1 = iVar5 - b->top;
  if (iVar1 == 0) {
    iVar4 = iVar5 + -1;
    if (-1 < iVar4) {
      uVar7 = a->d[iVar4];
      uVar6 = b->d[iVar4];
      if (uVar7 == uVar6) {
        puVar2 = a->d + iVar5 + 0x3fffffff;
        puVar3 = b->d + iVar5 + 0x3fffffff;
        do {
          bVar8 = iVar4 == 0;
          iVar4 = iVar4 + -1;
          if (bVar8) {
            return 0;
          }
          puVar2 = puVar2 + -1;
          uVar7 = *puVar2;
          puVar3 = puVar3 + -1;
          uVar6 = *puVar3;
        } while (uVar7 == uVar6);
      }
      if (uVar6 < uVar7) {
        iVar1 = 1;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
  }
  return iVar1;
}
