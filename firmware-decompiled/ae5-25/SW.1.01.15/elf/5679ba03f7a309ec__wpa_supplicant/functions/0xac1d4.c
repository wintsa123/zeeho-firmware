// 功能：功能未能确认；函数体调用了 FUN_000abe54、FUN_000204c8。
// 名称：FUN_000ac1d4
// 地址：0xac1d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ac1d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000abe54(param_2,1,param_1,param_4,param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_000204c8(2,"SSL: Building ACK (type=%d id=%d ver=%d)",param_2,param_1,param_3);
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,1);
    *puVar2 = (char)param_3;
  }
  return iVar1;
}
