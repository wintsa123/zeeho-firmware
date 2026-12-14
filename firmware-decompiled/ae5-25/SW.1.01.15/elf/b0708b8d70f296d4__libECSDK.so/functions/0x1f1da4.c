// 功能：实现 CONF_modules_finish：处理相关业务逻辑；调用 sk_num、sk_pop、CRYPTO_free、sk_free，操作全局量 DAT_00372c50，根据条件分支处理，包含循环遍历。
// 名称：CONF_modules_finish
// 地址：0x1f1da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CONF_modules_finish(void)

{
  int *ptr;
  void *ptr_00;
  int iVar1;

  while( true ) {
    iVar1 = sk_num(DAT_00372c50);
    if (iVar1 < 1) break;
    ptr = sk_pop(DAT_00372c50);
    iVar1 = *ptr;
    if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xc))();
      iVar1 = *ptr;
    }
    ptr_00 = (void *)ptr[1];
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
    CRYPTO_free(ptr_00);
    CRYPTO_free((void *)ptr[2]);
    CRYPTO_free(ptr);
  }
  sk_free(DAT_00372c50);
  DAT_00372c50 = (_STACK *)0x0;
  return;
}
