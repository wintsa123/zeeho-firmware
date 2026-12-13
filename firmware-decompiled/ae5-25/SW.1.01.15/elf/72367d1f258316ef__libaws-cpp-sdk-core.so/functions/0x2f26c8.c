// 功能：通过过程链接表转发对 EC_KEY_new_by_curve_name 的调用。
// 名称：EC_KEY_new_by_curve_name
// 地址：0x2f26c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_KEY * EC_KEY_new_by_curve_name(int nid)

{
  EC_KEY *pEVar1;

  pEVar1 = EC_KEY_new_by_curve_name(nid);
  return pEVar1;
}
