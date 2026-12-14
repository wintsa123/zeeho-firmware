// 功能：实现 BN_set_word：设置、写入或发送数据；调用 FUN_00090b70，根据条件分支处理，返回处理结果。
// 名称：BN_set_word
// 地址：0x90c68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_set_word(BIGNUM *a,ulong w)

{
  int iVar1;

  if ((a->dmax < 1) && (iVar1 = FUN_00090b70(a,1), iVar1 == 0)) {
    return 0;
  }
  a->neg = 0;
  *a->d = w;
  a->top = (uint)(w != 0);
  return 1;
}
