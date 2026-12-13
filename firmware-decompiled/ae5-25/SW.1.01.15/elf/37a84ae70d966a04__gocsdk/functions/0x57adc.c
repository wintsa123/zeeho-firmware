// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xd9d0 处的操作。
// 名称：FUN_00057adc
// 地址：0x57adc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00057adc(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xdbd8) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xd9d0) == 0) {
    FUN_00055494();
    *(undefined4 *)(param_1 + 0xd9d0) = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0xdbd4);
  *param_2 = *(undefined4 *)(param_1 + 0xdbcc);
  *param_3 = *(undefined4 *)(param_1 + 0xdbd0);
  *param_4 = uVar1;
  return 0;
}
