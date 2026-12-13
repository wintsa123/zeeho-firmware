// 功能：功能未能确认；可见函数指针操作。
// 名称：ENGINE_get_pkey_meth_engine
// 地址：0x1cded8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE * ENGINE_get_pkey_meth_engine(int nid)

{
  ENGINE *pEVar1;

  pEVar1 = (ENGINE *)(*(code *)&LAB_000e65ec)(&DAT_003727b8,nid);
  return pEVar1;
}
