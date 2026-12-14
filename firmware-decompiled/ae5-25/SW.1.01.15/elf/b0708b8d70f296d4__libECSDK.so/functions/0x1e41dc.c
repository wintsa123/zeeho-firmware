// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、CRYPTO_add_lock，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e41dc
// 地址：0x1e41dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001e41dc(undefined4 *param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  _STACK *p_Var4;

  p_Var4 = *(_STACK **)(param_2 + 0x18);
  iVar3 = 0;
  do {
    iVar2 = sk_num(p_Var4);
    if (iVar2 <= iVar3) {
      *param_1 = 0;
      return 0;
    }
    pvVar1 = sk_value(p_Var4,iVar3);
    iVar2 = (**(code **)(param_2 + 0x28))(param_2,param_3,pvVar1);
    iVar3 = iVar3 + 1;
  } while (iVar2 == 0);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0;
  }
  CRYPTO_add_lock((int *)((int)pvVar1 + 0x10),1,3,"x509_vfy.c",0x242);
  return 1;
}
