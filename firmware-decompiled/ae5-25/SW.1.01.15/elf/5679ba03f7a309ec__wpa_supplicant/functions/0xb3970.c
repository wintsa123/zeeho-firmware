// 功能：功能未能确认；函数体调用了 FUN_000b3574、FUN_000b3738。
// 名称：FUN_000b3970
// 地址：0xb3970
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b3970(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000b3574();
  if (((iVar1 < 0) || (*(char *)((int)param_3 + 5) != '\0')) || (param_3[2] != 0x10)) {
    FUN_000b3738(param_3,"ASN.1: Expected SEQUENCE");
    uVar2 = 0xffffffff;
  }
  else if (param_4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    *param_4 = *param_3 + param_3[3];
    uVar2 = 0;
  }
  return uVar2;
}
