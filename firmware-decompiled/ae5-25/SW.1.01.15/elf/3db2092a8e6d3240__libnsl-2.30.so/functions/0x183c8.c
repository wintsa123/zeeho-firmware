// 功能：将调用转交给 __nss_hash，不传入参数。
// 名称：__nis_hash
// 地址：0x183c8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void __nis_hash(void)

{
  __nss_hash();
  return;
}
