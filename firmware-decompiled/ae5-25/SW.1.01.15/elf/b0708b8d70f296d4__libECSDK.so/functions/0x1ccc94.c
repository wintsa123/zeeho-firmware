// 功能：实现 engine_cleanup_add_last：清理、释放相关资源或注销对象；调用 sk_new_null、CRYPTO_malloc、sk_push、CRYPTO_free，使用字符串 "eng_lib.c"，并访问全局量 DAT_00372798，根据条件分支处理。
// 名称：engine_cleanup_add_last
// 地址：0x1ccc94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void engine_cleanup_add_last(undefined4 param_1)

{
  undefined4 *data;
  int iVar1;

  if (DAT_00372798 == (_STACK *)0x0) {
    DAT_00372798 = sk_new_null();
    if (DAT_00372798 == (_STACK *)0x0) {
      return;
    }
  }
  data = CRYPTO_malloc(4,"eng_lib.c",0xa8);
  if (data != (undefined4 *)0x0) {
    *data = param_1;
    iVar1 = sk_push(DAT_00372798,data);
    if (iVar1 < 1) {
      CRYPTO_free(data);
      return;
    }
  }
  return;
}
