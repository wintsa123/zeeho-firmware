// 功能：实现 CRYPTO_mem_ctrl：处理相关业务逻辑；调用 CRYPTO_lock、CRYPTO_THREADID_current、CRYPTO_THREADID_cmp、CRYPTO_THREADID_cpy，使用字符串 "mem_dbg.c"，并访问全局量 DAT_0037273c，按多分支选择处理路径。
// 名称：CRYPTO_mem_ctrl
// 地址：0x1bea74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_mem_ctrl(int mode)

{
  uint uVar1;
  int iVar2;
  CRYPTO_THREADID CStack_18;

  uVar1 = DAT_0037273c;
  CRYPTO_lock(9,0x14,"mem_dbg.c",0xd4);
  switch(mode) {
  case 0:
    DAT_0037273c = 0;
    DAT_00372740 = 0;
    break;
  case 1:
    DAT_0037273c = 3;
    DAT_00372740 = 0;
    break;
  case 2:
    if ((((int)(DAT_0037273c << 0x1f) < 0) && (DAT_00372740 != 0)) &&
       (DAT_00372740 = DAT_00372740 + -1, DAT_00372740 == 0)) {
      DAT_0037273c = DAT_0037273c | 2;
      CRYPTO_lock(10,0x1b,"mem_dbg.c",0x109);
    }
    break;
  case 3:
    if ((int)(DAT_0037273c << 0x1f) < 0) {
      CRYPTO_THREADID_current(&CStack_18);
      if ((DAT_00372740 == 0) ||
         (iVar2 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_00372744,&CStack_18), iVar2 != 0)) {
        CRYPTO_lock(10,0x14,"mem_dbg.c",0xf4);
        CRYPTO_lock(9,0x1b,"mem_dbg.c",0xfb);
        CRYPTO_lock(9,0x14,"mem_dbg.c",0xfc);
        DAT_0037273c = DAT_0037273c & 0xfffffffd;
        CRYPTO_THREADID_cpy((CRYPTO_THREADID *)&DAT_00372744,&CStack_18);
      }
      DAT_00372740 = DAT_00372740 + 1;
    }
  }
  CRYPTO_lock(10,0x14,"mem_dbg.c",0x112);
  return uVar1;
}
