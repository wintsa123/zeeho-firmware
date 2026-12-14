// 功能：实现 CRYPTO_dbg_realloc：处理相关业务逻辑；调用 CRYPTO_dbg_malloc、CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl、lh_delete、lh_insert，操作全局量 DAT_00372750，根据条件分支处理。
// 名称：CRYPTO_dbg_realloc
// 地址：0x1befb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_dbg_realloc(void *addr1,void *addr2,int num,char *file,int line,int before_p)

{
  int iVar1;
  undefined4 *data;
  void *local_3c [10];

  if ((before_p == 1) && (addr2 != (void *)0x0)) {
    if (addr1 == (void *)0x0) {
      CRYPTO_dbg_malloc(addr2,num,file,line,0x81);
      return;
    }
    iVar1 = CRYPTO_is_mem_check_on();
    if (iVar1 != 0) {
      CRYPTO_mem_ctrl(3);
      local_3c[0] = addr1;
      data = lh_delete(DAT_00372750,local_3c);
      if (data != (undefined4 *)0x0) {
        *data = addr2;
        data[1] = num;
        lh_insert(DAT_00372750,data);
      }
      CRYPTO_mem_ctrl(2);
      return;
    }
  }
  return;
}
