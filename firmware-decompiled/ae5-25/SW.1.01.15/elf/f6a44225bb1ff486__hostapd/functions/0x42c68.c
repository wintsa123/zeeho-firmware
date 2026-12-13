// 功能：功能未能确认；函数体调用了 FUN_00042632。
// 名称：FUN_00042c68
// 地址：0x42c68
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00042c68(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  uVar1 = FUN_00042632(param_1,*(int *)(param_1 + 0x1c),param_2,param_3);
  return uVar1;
}
