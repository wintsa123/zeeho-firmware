// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、FUN_0016cc90，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016cfe0
// 地址：0x16cfe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0016cfe0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar4 = 0;
  for (iVar5 = 0; iVar2 = OPENSSL_sk_num(*param_2), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    puVar1 = (undefined4 *)OPENSSL_sk_value(*param_2,iVar5);
    if (*param_1 == *(int *)*puVar1) {
      if (puVar1[1] != 0) {
        return 0x31;
      }
      if (puVar1[2] != 0) {
        return 0x31;
      }
      bVar6 = iVar4 != 2;
      iVar4 = 2;
      if (((bVar6) && (iVar2 = FUN_0016cc90(param_1 + 1,*param_1,(int *)*puVar1 + 1), iVar2 != 0))
         && (iVar4 = 1, iVar2 != 0x2f)) {
        return iVar2;
      }
    }
  }
  if (iVar4 == 1) {
    iVar4 = 0x2f;
  }
  else {
    iVar5 = 0;
    do {
      do {
        iVar4 = OPENSSL_sk_num(*param_3);
        iVar2 = iVar5 + 1;
        if (iVar4 <= iVar5) {
          return 0;
        }
        piVar3 = (int *)OPENSSL_sk_value(*param_3,iVar5);
        iVar5 = iVar2;
      } while (*param_1 != *(int *)*piVar3);
      if ((piVar3[1] != 0) || (piVar3[2] != 0)) {
        return 0x31;
      }
      iVar4 = FUN_0016cc90(param_1 + 1,*param_1,(int *)*piVar3 + 1);
      if (iVar4 == 0) {
        return 0x30;
      }
    } while (iVar4 == 0x2f);
  }
  return iVar4;
}
