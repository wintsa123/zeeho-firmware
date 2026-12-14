// 功能：实现 BN_add_word：设置、写入或发送数据；调用 BN_is_zero、BN_set_word、BN_sub_word、FUN_00090cb4、CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_add_word
// 地址：0x967a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_add_word(BIGNUM *a,ulong w)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;

  if (w != 0) {
    iVar1 = BN_is_zero();
    if (iVar1 != 0) {
      iVar1 = BN_set_word(a,w);
      return iVar1;
    }
    iVar1 = 0;
    if (a->neg != 0) {
      a->neg = 0;
      iVar1 = BN_sub_word(a,w);
      iVar2 = BN_is_zero(a);
      if (iVar2 == 0) {
        a->neg = (uint)(a->neg == 0);
        return iVar1;
      }
      return iVar1;
    }
    do {
      if (a->top <= iVar1) {
        if (a->top != iVar1) {
          return 1;
        }
        iVar2 = FUN_00090cb4(a,iVar1 + 1);
        if (iVar2 == 0) {
          return 0;
        }
        a->top = a->top + 1;
        a->d[iVar1] = w;
        return 1;
      }
      uVar3 = a->d[iVar1];
      bVar5 = CARRY4(uVar3,w);
      uVar4 = uVar3 + w;
      w = 1;
      a->d[iVar1] = uVar4;
      iVar1 = iVar1 + 1;
    } while (bVar5);
  }
  return 1;
}
