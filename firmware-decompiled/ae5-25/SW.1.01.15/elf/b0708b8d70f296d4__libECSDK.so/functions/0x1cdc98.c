// 功能：功能未能确认；可见函数指针操作。
// 名称：ENGINE_unregister_DH
// 地址：0x1cdc98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_DH(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_003727b0,e);
  return;
}
