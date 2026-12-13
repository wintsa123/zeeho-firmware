// 功能：功能未能确认；检查条件 param_2 != 0xffff。
// 名称：FUN_0002ccb0
// 地址：0x2ccb0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ccb0(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 != 0xffff) {
    if (param_2 < 0x187) {
      if (*(int *)(param_1 + 0xb8c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0002ccc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(*(int *)(param_1 + 0xb8c) + 0x14))(param_2);
        return uVar1;
      }
    }
    else if (param_2 - 0x187 < *(uint *)(param_1 + 0x520)) {
      return *(undefined4 *)(*(int *)(param_1 + 0x524) + (param_2 - 0x187) * 4);
    }
  }
  return 0;
}
