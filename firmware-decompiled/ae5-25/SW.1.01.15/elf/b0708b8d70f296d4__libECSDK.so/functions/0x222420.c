// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DES_ecb3_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00222420
// 地址：0x222420
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00222420(int *param_1,DES_cblock *param_2,const_DES_cblock *param_3,uint param_4)

{
  DES_key_schedule *ks1;
  const_DES_cblock *input;
  const_DES_cblock *pauVar1;
  uint uVar2;

  uVar2 = *(uint *)(*param_1 + 4);
  if (uVar2 <= param_4) {
    input = param_3;
    do {
      ks1 = (DES_key_schedule *)param_1[0x18];
      pauVar1 = (const_DES_cblock *)((int)*input + uVar2);
      DES_ecb3_encrypt(input,param_2,ks1,ks1 + 1,ks1 + 2,param_1[2]);
      input = pauVar1;
      param_2 = (DES_cblock *)((int)*param_2 + uVar2);
    } while ((uint)((int)pauVar1 - (int)param_3) <= param_4 - uVar2);
  }
  return 1;
}
