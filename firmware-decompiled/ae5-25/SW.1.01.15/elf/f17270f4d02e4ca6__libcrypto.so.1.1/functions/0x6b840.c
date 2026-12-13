// 功能：功能未能确认；可见调用方 ASN1_UTCTIME_check。
// 名称：FUN_0006b840
// 地址：0x6b840
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b840(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 4) == 0x17) {
    uVar1 = FUN_0006ace8();
    return uVar1;
  }
  return 0;
}
