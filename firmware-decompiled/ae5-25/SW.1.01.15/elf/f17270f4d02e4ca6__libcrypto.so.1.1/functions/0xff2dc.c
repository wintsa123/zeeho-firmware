// 功能：功能未能确认。
// 名称：ENGINE_get_digests
// 地址：0xff2dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ENGINE_DIGESTS_PTR ENGINE_get_digests(ENGINE *e)

{
  return *(ENGINE_DIGESTS_PTR *)(e + 0x20);
}
