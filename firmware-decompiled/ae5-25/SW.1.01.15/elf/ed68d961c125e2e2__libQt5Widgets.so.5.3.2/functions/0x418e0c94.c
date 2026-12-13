// 功能：功能未能确认；可见将 0x16 写入 param_2 偏移 0x14c 处的操作。
// 名称：FUN_418e0c94
// 地址：0x418e0c94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e0c94(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 0x14c) < 0) || (*(int *)(param_2 + 0x150) < 0)) {
    *(undefined4 *)(param_2 + 0x14c) = 0x16;
    *(undefined4 *)(param_2 + 0x150) = 0x12;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x150);
  *param_1 = *(undefined4 *)(param_2 + 0x14c);
  param_1[1] = uVar1;
  return param_1;
}
