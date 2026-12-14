// 功能：实现 CRYPTO_mem_leaks_cb：处理相关业务逻辑；调用 CRYPTO_lock、lh_doall_arg，使用字符串 "mem_dbg.c"，并访问全局量 DAT_00372750，根据条件分支处理。
// 名称：CRYPTO_mem_leaks_cb
// 地址：0x1bf138
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_mem_leaks_cb(undefined1 *cb)

{
  undefined1 *local_14 [2];

  if (DAT_00372750 != (_LHASH *)0x0) {
    local_14[0] = cb;
    CRYPTO_lock(9,0x1b,"mem_dbg.c",0x340);
    lh_doall_arg(DAT_00372750,FUN_001be830 + 1,local_14);
    CRYPTO_lock(10,0x1b,"mem_dbg.c",0x343);
  }
  return;
}
