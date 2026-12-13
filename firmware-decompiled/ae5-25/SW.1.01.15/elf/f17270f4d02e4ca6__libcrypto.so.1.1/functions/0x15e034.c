// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：FUN_0015e034
// 地址：0x15e034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0015e034(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_2 + 0x14);
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar1 = OPENSSL_sk_num(uVar6);
    iVar5 = iVar4 + 1;
    iVar2 = iVar3;
    if (iVar1 <= iVar4) break;
    iVar2 = OPENSSL_sk_value(uVar6,iVar4);
    iVar1 = (**(code **)(param_2 + 0x24))(param_2,param_3,iVar2);
    iVar4 = iVar5;
  } while ((iVar1 == 0) ||
          (iVar1 = FUN_0015de10(param_2,iVar2,0xffffffff), iVar3 = iVar2, iVar1 == 0));
  *param_1 = iVar2;
  if (iVar2 != 0) {
    X509_up_ref(iVar2);
  }
  return iVar2 != 0;
}
