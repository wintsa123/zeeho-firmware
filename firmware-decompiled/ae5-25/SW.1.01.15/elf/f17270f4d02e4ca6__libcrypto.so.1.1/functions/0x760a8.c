// 功能：功能未能确认；可见调用方 ASN1_item_ex_d2i。
// 名称：FUN_000760a8
// 地址：0x760a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000760a8(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*param_1 + *(int *)(param_3 + 4));
  *(undefined4 *)(*param_1 + *(int *)(param_3 + 4)) = param_2;
  return uVar1;
}
