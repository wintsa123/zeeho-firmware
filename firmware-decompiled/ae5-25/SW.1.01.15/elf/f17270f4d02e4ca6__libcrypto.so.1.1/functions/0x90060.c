// 功能：功能未能确认；可见对 ERR_put_error、memcpy 的调用。
// 名称：FUN_00090060
// 地址：0x90060
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00090060(undefined4 *param_1,void *param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00090cb4(param_1,param_3);
  if (iVar1 == 0) {
    ERR_put_error(3,0x90,0x41,"crypto/bn/bn_intern.c",0xbf);
    return 0;
  }
  memcpy((void *)*param_1,param_2,param_3 << 2);
  param_1[1] = param_3;
  FUN_00090da4(param_1);
  return 1;
}
