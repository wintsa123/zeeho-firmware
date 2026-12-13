// 功能：功能未能确认。
// 名称：ENGINE_get_DSA
// 地址：0x1cdc80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA_METHOD * ENGINE_get_DSA(ENGINE *e)

{
  return *(DSA_METHOD **)(e + 0xc);
}
