// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_check_issued，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001e4098
// 地址：0x1e4098
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001e4098(int param_1,X509 *param_2,X509 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = X509_check_issued(param_3,param_2);
  if (iVar1 == 0) {
    return 1;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 1) == 0) {
    return 0;
  }
  *(int *)(param_1 + 100) = iVar1;
  *(X509 **)(param_1 + 0x68) = param_2;
  *(X509 **)(param_1 + 0x6c) = param_3;
                    /* WARNING: Could not recover jumptable at 0x001e40c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
  return uVar2;
}
