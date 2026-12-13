// 功能：功能未能确认；可见对 s2n_strerror、__tls_get_addr 的调用。
// 名称：s2n_strerror_source
// 地址：0x481374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_strerror_source(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = s2n_strerror(0,&DAT_005cc104);
  }
  else {
    iVar2 = __tls_get_addr(&PTR_006714f0);
    uVar1 = *(undefined4 *)(iVar2 + 4);
  }
  return uVar1;
}
