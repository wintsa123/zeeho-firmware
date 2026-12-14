// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA_new、RSA_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cb9d0
// 地址：0x1cb9d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cb9d0(int param_1,undefined4 *param_2)

{
  RSA *pRVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    pRVar1 = RSA_new();
    *param_2 = pRVar1;
    if (pRVar1 == (RSA *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    return uVar2;
  }
  if (param_1 == 2) {
    RSA_free((RSA *)*param_2);
    *param_2 = 0;
    return 2;
  }
  return 1;
}
