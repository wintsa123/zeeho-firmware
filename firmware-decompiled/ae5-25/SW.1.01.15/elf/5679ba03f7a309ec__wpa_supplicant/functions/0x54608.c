// 功能：功能未能确认；函数体调用了 FUN_00053d28。
// 名称：FUN_00054608
// 地址：0x54608
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00054608(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00053d28();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = *(undefined4 *)(iVar1 + 0x20);
    uVar2 = 0;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(iVar1 + 0x24);
  }
  return uVar2;
}
