// 功能：功能未能确认；可见对 OPENSSL_die 的调用。
// 名称：FUN_00116bd0
// 地址：0x116bd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00116bd0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (((int)param_2 < 0) || (DAT_001de160._4_4_ <= (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: list >= 0 && list < sh.freelist_size","crypto/mem_sec.c",0x139,
                param_2,param_4);
  }
  if (((DAT_001de158._4_4_ >> (param_2 & 0xff)) - 1 & param_1 - (int)DAT_001de158) != 0) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> list) - 1)) == 0",
                "crypto/mem_sec.c",0x13a,param_2,param_4);
  }
  iVar1 = FUN_00171260();
  uVar2 = (1 << (param_2 & 0xff)) + iVar1;
  if ((uVar2 == 0) || (DAT_001de170._4_4_ <= uVar2)) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: bit > 0 && bit < sh.bittable_size","crypto/mem_sec.c",0x13c);
  }
  return 1 << (uVar2 & 7) & (uint)*(byte *)(param_3 + (uVar2 >> 3));
}
