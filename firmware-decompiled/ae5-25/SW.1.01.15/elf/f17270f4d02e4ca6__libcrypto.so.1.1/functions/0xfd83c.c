// 功能：实现 ENGINE_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_THREAD_run_once、CRYPTO_zalloc、ERR_put_error、DataMemoryBarrier、CRYPTO_new_ex_data，使用字符串 "crypto/engine/eng_lib.c"，并访问全局量 DAT_001dca34，根据条件分支处理。
// 名称：ENGINE_new
// 地址：0xfd83c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_new(void)

{
  int iVar1;
  ENGINE *obj;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dca34,&LAB_000fd7e8_1);
  if (((iVar1 == 0) || (DAT_001dca30 == 0)) ||
     (obj = (ENGINE *)CRYPTO_zalloc(100,"crypto/engine/eng_lib.c",0x22), obj == (ENGINE *)0x0)) {
    ERR_put_error(0x26,0x7a,0x41,"crypto/engine/eng_lib.c",0x23);
    return (ENGINE *)0x0;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(obj + 0x50) = 1;
  DataMemoryBarrier(0x1b);
  iVar1 = CRYPTO_new_ex_data(10,obj,(CRYPTO_EX_DATA *)(obj + 0x58));
  if (iVar1 == 0) {
    CRYPTO_free(obj);
    obj = (ENGINE *)0x0;
  }
  return obj;
}
