// 功能：功能未能确认；可见对 sk_new_null、CRYPTO_malloc 的调用。
// 名称：engine_cleanup_add_first
// 地址：0x1ccc4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void engine_cleanup_add_first(undefined4 param_1)

{
  undefined4 *data;

  if ((DAT_00372798 == (_STACK *)0x0) &&
     (DAT_00372798 = sk_new_null(), DAT_00372798 == (_STACK *)0x0)) {
    return;
  }
  data = CRYPTO_malloc(4,"eng_lib.c",0xa8);
  if (data == (undefined4 *)0x0) {
    return;
  }
  *data = param_1;
  sk_insert(DAT_00372798,data,0);
  return;
}
