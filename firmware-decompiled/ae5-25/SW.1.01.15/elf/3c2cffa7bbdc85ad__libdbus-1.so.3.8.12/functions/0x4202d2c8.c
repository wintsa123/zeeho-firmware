// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_4202d2c8
// 地址：0x4202d2c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d2c8(int param_1,undefined4 *param_2)

{
  int iVar1;

  *param_2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = param_2;
  iVar1 = *(int *)(param_1 + 0x14) + -1;
  *(int *)(param_1 + 0x14) = iVar1;
  return iVar1 == 0;
}
