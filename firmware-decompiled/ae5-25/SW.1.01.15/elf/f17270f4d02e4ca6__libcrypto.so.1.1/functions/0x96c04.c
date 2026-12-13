// 功能：功能未能确认；可见对 BUF_MEM_new 的调用。
// 名称：BUF_MEM_new_ex
// 地址：0x96c04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BUF_MEM_new_ex(size_t param_1)

{
  BUF_MEM *pBVar1;

  pBVar1 = BUF_MEM_new();
  if (pBVar1 != (BUF_MEM *)0x0) {
    pBVar1[1].length = param_1;
  }
  return;
}
