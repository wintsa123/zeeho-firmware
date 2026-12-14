// 功能：实现 CRYPTO_free_locked：清理、释放相关资源或注销对象；操作全局量 DAT_0037272c、DAT_0036281c，根据条件分支处理，使用常量 0x001be596。
// 名称：CRYPTO_free_locked
// 地址：0x1be56c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_free_locked(void *ptr)

{
  if (DAT_0037272c != (code *)0x0) {
    (*DAT_0037272c)(ptr,0);
  }
  (*DAT_0036281c)(ptr);
  if (DAT_0037272c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001be596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0037272c)(0,1);
  return;
}
