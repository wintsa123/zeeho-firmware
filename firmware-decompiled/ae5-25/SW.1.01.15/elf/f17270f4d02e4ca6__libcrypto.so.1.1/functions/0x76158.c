// 功能：功能未能确认；可见调用方 ASN1_item_ex_new。
// 名称：FUN_00076158
// 地址：0x76158
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076158(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if ((((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
      (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) && (*(int *)(iVar1 + 4) << 0x1e < 0)) {
    iVar1 = *(int *)(iVar1 + 0x14);
    *(undefined4 *)(iVar2 + iVar1) = 0;
    *(undefined8 *)(iVar2 + iVar1 + 4) = 0x100000000;
  }
  return;
}
