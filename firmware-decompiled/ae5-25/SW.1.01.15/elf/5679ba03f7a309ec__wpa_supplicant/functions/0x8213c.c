// 功能：功能未能确认；检查条件 param_2 == 0x10。
// 名称：FUN_0008213c
// 地址：0x8213c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0008213c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;

  if (param_2 == 0x10) {
    iVar1 = FUN_000b2ea6();
  }
  else {
    if (param_2 != 0x20) {
      return 0xffffffff;
    }
    iVar1 = FUN_000b2ebe(param_1,param_3,param_4,param_5);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_000204c8(5,"MKA: AES-CMAC failed for ICV calculation");
  return 0xffffffff;
}
