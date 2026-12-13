// 功能：功能未能确认；函数体调用了 FUN_000c45d8、FUN_000c45b4。
// 名称：FUN_00023998
// 地址：0x23998
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023998(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;

  if ((((param_3 != 0) && (param_4 != 0)) && (*(char *)(param_1 + 0x10a8) != '\0')) &&
     (((iVar2 = FUN_000c45d8(param_3,param_4,0x58), iVar2 != 0 && (8 < *(byte *)(iVar2 + 1))) &&
      ((iVar2 = FUN_000c45b4(iVar2 + 10,*(byte *)(iVar2 + 1) - 8,1), iVar2 != 0 &&
       (1 < *(byte *)(iVar2 + 1))))))) {
    sVar1 = *(short *)(iVar2 + 2);
    FUN_00020a34(param_1,3,
                 "CTRL-EVENT-MSCS-RESULT bssid=%02x:%02x:%02x:%02x:%02x:%02x status_code=%u",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],sVar1);
    *(bool *)(param_1 + 0x10ac) = sVar1 == 0;
  }
  return;
}
