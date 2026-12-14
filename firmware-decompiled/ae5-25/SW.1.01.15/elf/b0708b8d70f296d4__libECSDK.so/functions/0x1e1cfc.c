// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001e1cfc
// 地址：0x1e1cfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001e1cfc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  size_t *psVar2;

  piVar1 = *(int **)(*param_2 + 0xc);
  if (((piVar1 != (int *)0x0) && (*piVar1 == 4)) &&
     (psVar2 = (size_t *)piVar1[1], psVar2 != (size_t *)0x0)) {
    OPENSSL_cleanse((void *)psVar2[2],*psVar2);
  }
  return 1;
}
