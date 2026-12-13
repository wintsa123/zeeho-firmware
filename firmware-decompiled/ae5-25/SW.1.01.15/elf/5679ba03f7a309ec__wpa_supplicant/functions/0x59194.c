// 功能：功能未能确认；函数体调用了 FUN_000c3c38。
// 名称：FUN_00059194
// 地址：0x59194
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00059194(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000c3c38(param_1,0,0,param_2,param_3,param_2,param_3);
  uVar2 = 0xffffffff;
  if (iVar1 != 5) {
    uVar2 = 0;
  }
  return uVar2;
}
