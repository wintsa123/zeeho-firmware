// 功能：功能未能确认；可见对 EVP_md5 的调用。
// 名称：FUN_00075282
// 地址：0x75282
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075282(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_md5();
  FUN_0007463c(pEVar1,param_1,param_2,param_3,param_4,param_5,param_6,0x10);
  return;
}
