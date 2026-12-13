// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00083b58
// 地址：0x83b58
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083b58(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000204c8(2,"EAPOL: External notification - EAP fail=%d",param_2);
  *(char *)(param_1 + 0x14) = (char)param_2;
  *(char *)(param_1 + 0xad) = (char)param_2;
  FUN_0008310c(param_1);
  return;
}
