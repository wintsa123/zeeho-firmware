// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00083afc
// 地址：0x83afc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083afc(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000204c8(2,"EAPOL: External notification - portValid=%d",param_2);
  *(char *)(param_1 + 0x28) = (char)param_2;
  FUN_0008310c(param_1);
  return;
}
