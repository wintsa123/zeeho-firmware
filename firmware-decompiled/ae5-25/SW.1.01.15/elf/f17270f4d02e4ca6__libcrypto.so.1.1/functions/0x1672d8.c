// 功能：实现 X509v3_addr_subset：处理相关业务逻辑；调用 X509v3_addr_inherits、OPENSSL_sk_set_cmp_func、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_find，操作全局量 LAB_00164c94_1，根据条件分支处理，包含循环遍历。
// 名称：X509v3_addr_subset
// 地址：0x1672d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509v3_addr_subset(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  undefined8 uVar5;

  if (param_1 == param_2 || param_1 == 0) {
    return 1;
  }
  if (((param_2 == 0) || (iVar1 = X509v3_addr_inherits(), iVar1 != 0)) ||
     (iVar1 = X509v3_addr_inherits(param_2), iVar1 != 0)) {
    return 0;
  }
  OPENSSL_sk_set_cmp_func(param_2,&LAB_00164c94_1);
  iVar1 = 0;
  iVar2 = extraout_r1;
  do {
    iVar2 = OPENSSL_sk_num(param_1,iVar2);
    if (iVar2 <= iVar1) {
      return 1;
    }
    iVar2 = OPENSSL_sk_value(param_1,iVar1);
    uVar3 = OPENSSL_sk_find(param_2,iVar2);
    iVar4 = OPENSSL_sk_value(param_2,uVar3);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 4) + 4);
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 4);
    X509v3_addr_get_afi();
    if (iVar4 != iVar2 && iVar2 != 0) {
      if (iVar4 == 0) {
        return 0;
      }
      uVar5 = FUN_001655a0(iVar4);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        return 0;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
