// 功能：功能未能确认；可见函数指针操作。
// 名称：ENGINE_get_cipher_engine
// 地址：0x20c874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_cipher_engine(int nid)

{
  ENGINE *pEVar1;

  pEVar1 = (ENGINE *)(*(code *)&LAB_000e65ec)(&DAT_00372d58,nid);
  return pEVar1;
}
