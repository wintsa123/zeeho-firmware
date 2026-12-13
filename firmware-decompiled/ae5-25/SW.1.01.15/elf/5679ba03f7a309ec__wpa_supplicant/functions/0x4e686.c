// 功能：功能未能确认；函数体调用了 FUN_000ca80e、FUN_000540b4。
// 名称：FUN_0004e686
// 地址：0x4e686
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004e686(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    uVar1 = FUN_000ca80e(param_1,0);
    FUN_000540b4(*(undefined4 *)(*param_1 + 0x60),param_2,0,uVar1);
    return;
  }
  return;
}
