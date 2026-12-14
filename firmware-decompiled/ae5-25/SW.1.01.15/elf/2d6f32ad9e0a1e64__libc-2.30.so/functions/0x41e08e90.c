// 功能：实现 pkey_free：清理、释放相关资源或注销对象；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理。
// 名称：pkey_free
// 地址：0x41e08e90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void pkey_free(EVP_PKEY *pkey)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (pkey < (EVP_PKEY *)0xfffff000) {
    return;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)pkey;
  return;
}
