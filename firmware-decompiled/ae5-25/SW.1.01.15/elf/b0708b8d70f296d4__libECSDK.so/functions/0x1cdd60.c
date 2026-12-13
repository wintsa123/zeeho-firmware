// 功能：功能未能确认；可见函数指针操作。
// 名称：ENGINE_unregister_RAND
// 地址：0x1cdd60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_unregister_RAND(ENGINE *e)

{
  (*(code *)&LAB_000e234c)(&DAT_003727b4,e);
  return;
}
