// 功能：功能未能确认；可见对 EVP_PKEY_id 的调用。
// 名称：FUN_0002f074
// 地址：0x2f074
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined * FUN_0002f074(EVP_PKEY *param_1,int *param_2)

{
  int iVar1;
  int local_c;

  iVar1 = EVP_PKEY_id(param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_0002f010(iVar1,&local_c), iVar1 == 0)) {
    return (undefined *)0x0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_c;
  }
  return &UNK_00056a9c + local_c * 8;
}
