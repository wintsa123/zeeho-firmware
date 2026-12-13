// 功能：功能未能确认；可见将 param_1 写入 DAT_001dc0e4 的操作。
// 名称：RAND_DRBG_set_reseed_defaults
// 地址：0x1329b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RAND_DRBG_set_reseed_defaults(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = param_2;
  if (param_2 < 0x1000001) {
    uVar1 = param_1;
  }
  if (uVar1 < 0x1000001) {
    uVar3 = 0;
    iVar2 = param_4;
    if (param_4 < 0x100001) {
      iVar2 = param_3;
    }
    if (iVar2 < 0x100001) {
      uVar3 = 1;
      DAT_001dc0e4 = param_1;
      DAT_001dc0e8 = param_2;
      DAT_001dc0ec = param_3;
      DAT_001dc0f0 = param_4;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
