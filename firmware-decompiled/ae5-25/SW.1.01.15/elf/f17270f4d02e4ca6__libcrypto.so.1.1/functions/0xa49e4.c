// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：SCT_LIST_validate
// 地址：0xa49e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint SCT_LIST_validate(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_1 == 0) {
    return 1;
  }
  iVar1 = OPENSSL_sk_num();
  if (iVar1 < 1) {
    return 1;
  }
  iVar4 = 0;
  uVar5 = 1;
  do {
    iVar2 = OPENSSL_sk_value(param_1,iVar4);
    iVar4 = iVar4 + 1;
    if (iVar2 != 0) {
      uVar3 = SCT_validate(iVar2,param_2);
      uVar5 = uVar5 & uVar3;
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
  } while (iVar4 != iVar1);
  return uVar5;
}
