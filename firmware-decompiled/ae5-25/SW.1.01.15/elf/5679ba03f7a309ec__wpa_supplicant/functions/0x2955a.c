// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000b13c6、FUN_000204c8、bignum、FUN_000208a8，使用字符串 "Could not print bignum (%s)"，根据条件分支处理。
// 名称：FUN_0002955a
// 地址：0x2955a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002955a(undefined4 param_1,undefined4 param_2,size_t param_3)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(param_3);
  if ((pvVar1 == (void *)0x0) || (iVar2 = FUN_000b13c6(param_2,pvVar1,param_3,param_3), iVar2 < 0))
  {
    FUN_000204c8(2,"Could not print bignum (%s)",param_1);
  }
  else {
    FUN_000208a8(2,param_1,pvVar1,param_3);
  }
  FUN_000202fa(pvVar1,param_3);
  return;
}
