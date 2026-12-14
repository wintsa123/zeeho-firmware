// 功能：实现 EC_KEY_new：初始化、分配或创建对象并建立所需关联；调用 EC_KEY_new_method，返回处理结果。
// 名称：EC_KEY_new
// 地址：0xc87d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_KEY * EC_KEY_new(void)

{
  EC_KEY *pEVar1;

  pEVar1 = (EC_KEY *)EC_KEY_new_method(0);
  return pEVar1;
}
