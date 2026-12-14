// 功能：实现 CONF_modules_unload：清理、释放相关资源或注销对象；调用 CONF_modules_finish、sk_num、sk_value、sk_delete、DSO_free，操作全局量 DAT_00372c4c，根据条件分支处理，包含循环遍历。
// 名称：CONF_modules_unload
// 地址：0x1f1df0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CONF_modules_unload(int all)

{
  int iVar1;
  undefined4 *ptr;
  int *ptr_00;
  bool bVar2;

  CONF_modules_finish();
  iVar1 = sk_num(DAT_00372c4c);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    if (all == 0) {
      do {
        ptr_00 = sk_value(DAT_00372c4c,iVar1);
        if ((ptr_00[4] < 1) && (*ptr_00 != 0)) {
          sk_delete(DAT_00372c4c,iVar1);
          if ((DSO *)*ptr_00 != (DSO *)0x0) {
            DSO_free((DSO *)*ptr_00);
          }
          CRYPTO_free((void *)ptr_00[1]);
          CRYPTO_free(ptr_00);
        }
        bVar2 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar2);
    }
    else {
      do {
        ptr = sk_value(DAT_00372c4c,iVar1);
        sk_delete(DAT_00372c4c,iVar1);
        if ((DSO *)*ptr != (DSO *)0x0) {
          DSO_free((DSO *)*ptr);
        }
        CRYPTO_free((void *)ptr[1]);
        CRYPTO_free(ptr);
        bVar2 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar2);
    }
  }
  iVar1 = sk_num(DAT_00372c4c);
  if (iVar1 == 0) {
    sk_free(DAT_00372c4c);
    DAT_00372c4c = (_STACK *)iVar1;
    return;
  }
  return;
}
