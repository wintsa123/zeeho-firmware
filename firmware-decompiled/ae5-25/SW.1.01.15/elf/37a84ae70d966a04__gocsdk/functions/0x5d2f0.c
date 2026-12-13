// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x23 处的操作。
// 名称：FUN_0005d2f0
// 地址：0x5d2f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d2f0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000000;
  }
  *param_1 = uVar1;
  *(short *)((int)param_1 + 0x8e) = (short)param_2;
  param_1[2] = 0x10000;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  FUN_0005d29c(param_1 + 0x24);
  FUN_0005d29c(param_1 + 0x32);
  return 0;
}
