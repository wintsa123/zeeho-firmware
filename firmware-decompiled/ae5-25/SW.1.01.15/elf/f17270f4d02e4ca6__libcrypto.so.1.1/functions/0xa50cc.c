// 功能：功能未能确认；可见对 d2i_SCT_LIST、OPENSSL_sk_num 的调用。
// 名称：FUN_000a50cc
// 地址：0xa50cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000a50cc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = d2i_SCT_LIST();
  iVar4 = 0;
  if (iVar1 != 0) {
    while( true ) {
      iVar3 = OPENSSL_sk_num(iVar1);
      if (iVar3 <= iVar4) break;
      uVar2 = OPENSSL_sk_value(iVar1,iVar4);
      iVar3 = SCT_set_source(uVar2,3);
      iVar4 = iVar4 + 1;
      if (iVar3 != 1) {
        SCT_LIST_free(iVar1);
        *param_1 = 0;
        return 0;
      }
    }
  }
  return iVar1;
}
