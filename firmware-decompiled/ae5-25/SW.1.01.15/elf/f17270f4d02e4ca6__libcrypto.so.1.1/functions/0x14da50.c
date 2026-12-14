// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0014d940、BN_bin2bn、BN_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014da50
// 地址：0x14da50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0014da50(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  BIGNUM *pBVar2;
  uchar auStack_9dc [2500];

  *param_2 = 0;
  *param_1 = 0;
  iVar1 = FUN_0014d940(auStack_9dc,param_4);
  if (-1 < iVar1) {
    pBVar2 = BN_bin2bn(auStack_9dc,iVar1,(BIGNUM *)0x0);
    *param_2 = pBVar2;
    if (pBVar2 != (BIGNUM *)0x0) {
      iVar1 = FUN_0014d940(auStack_9dc,param_3);
      if (-1 < iVar1) {
        pBVar2 = BN_bin2bn(auStack_9dc,iVar1,(BIGNUM *)0x0);
        *param_1 = pBVar2;
        if (pBVar2 != (BIGNUM *)0x0) {
          return 1;
        }
      }
      BN_free((BIGNUM *)*param_2);
      *param_2 = 0;
      return 0;
    }
  }
  return 0;
}
