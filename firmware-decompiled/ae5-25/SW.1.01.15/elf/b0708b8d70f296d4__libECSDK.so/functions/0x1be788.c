// 功能：功能未能确认；检查函数指针 DAT_0037272c 是否为空。
// 名称：CRYPTO_free
// 地址：0x1be788
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_free(void *ptr)

{
  if (DAT_0037272c != (code *)0x0) {
    (*DAT_0037272c)(ptr,0);
  }
  (*DAT_00362818)(ptr);
  if (DAT_0037272c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001be7b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0037272c)(0,1);
  return;
}
