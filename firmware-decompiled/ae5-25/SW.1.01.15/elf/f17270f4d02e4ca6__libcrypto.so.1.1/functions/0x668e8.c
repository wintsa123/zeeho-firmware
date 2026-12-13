// 功能：功能未能确认；函数体调用了 FUN_0006ace8。
// 名称：ASN1_GENERALIZEDTIME_check
// 地址：0x668e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_GENERALIZEDTIME_check(ASN1_GENERALIZEDTIME *a)

{
  int iVar1;

  if (a->type == 0x18) {
    iVar1 = FUN_0006ace8(0);
    return iVar1;
  }
  return 0;
}
