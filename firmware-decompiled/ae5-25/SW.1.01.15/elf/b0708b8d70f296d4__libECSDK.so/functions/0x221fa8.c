// 功能：功能未能确认；可见函数指针操作。
// 名称：ENGINE_unregister_ECDH
// 地址：0x221fa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_ECDH(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_00373ff0,e);
  return;
}
