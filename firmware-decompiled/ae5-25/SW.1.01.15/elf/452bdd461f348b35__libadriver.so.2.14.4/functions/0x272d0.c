// 功能：实现 plf_mem_deinit：清理、释放相关资源或注销对象；调用 close，操作全局量 DAT_00043430、DAT_00043434，根据条件分支处理，返回处理结果。
// 名称：plf_mem_deinit
// 地址：0x272d0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* plf_mem_deinit() */

void plf_mem_deinit(void)

{
  if (-1 < DAT_00043430) {
    close(DAT_00043430);
    DAT_00043430 = -1;
  }
  if (-1 < DAT_00043434) {
    close(DAT_00043434);
    DAT_00043434 = -1;
  }
  if (DAT_00043438 < 0) {
    return;
  }
  close(DAT_00043438);
  DAT_00043438 = 0xffffffff;
  return;
}
