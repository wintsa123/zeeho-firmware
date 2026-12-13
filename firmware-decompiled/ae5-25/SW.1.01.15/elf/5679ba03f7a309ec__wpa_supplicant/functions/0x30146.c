// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_0002be8c。
// 名称：FUN_00030146
// 地址：0x30146
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00030146(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_000204c8(2,"DPP: Build Presence Announcement frame",param_3,param_4,param_4);
  iVar1 = FUN_0002be8c(0xd,0x24);
  if (iVar1 != 0) {
    FUN_0002c3f0(iVar1,param_1 + 0xd0);
    FUN_0002bc58(2,"DPP: Presence Announcement frame attributes",iVar1);
  }
  return iVar1;
}
