// 功能：实现 ENGINE_register_all_ECDH：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_first、ENGINE_register_ECDH、ENGINE_get_next，根据条件分支处理，包含循环遍历。
// 名称：ENGINE_register_all_ECDH
// 地址：0x221ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_register_all_ECDH(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  if (e != (ENGINE *)0x0) {
    do {
      ENGINE_register_ECDH(e);
      e = ENGINE_get_next(e);
    } while (e != (ENGINE *)0x0);
  }
  return;
}
