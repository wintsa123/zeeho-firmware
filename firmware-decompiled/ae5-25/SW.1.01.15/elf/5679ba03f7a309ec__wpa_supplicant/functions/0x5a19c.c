// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0005a19c
// 地址：0x5a19c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0005a19c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;

  memset(param_5,0,0x17c);
  iVar1 = FUN_00020fe8(param_1,param_2);
  param_5[1] = iVar1;
  if ((iVar1 == 0) || (iVar1 = FUN_00059918(iVar1,param_5), iVar1 == 0)) {
    iVar1 = FUN_00020fe8(param_3,param_4);
    *param_5 = iVar1;
    if ((iVar1 == 0) || (iVar1 = FUN_00059fdc(iVar1,param_5), iVar1 == 0)) {
      return 0;
    }
    FUN_000204c8(2,"P2P: Failed to parse P2P IE data");
    iVar1 = *param_5;
    if (iVar1 != 0) {
      FUN_00020888(1,"P2P: P2P IE data",*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    }
  }
  FUN_0005a078(param_5);
  return 0xffffffff;
}
