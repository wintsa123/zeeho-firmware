// 功能：从帧描述符整理 CAN 发送邮箱参数和八字节载荷，轮询发送状态和错误标志。
// 名称：FUN_08033334
// 地址：0x8033334
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08033334(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_24 [2];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined4 local_19;
  undefined4 local_15;

  local_24[0] = *(undefined4 *)(param_2 + 4);
  local_1b = 0;
  local_1c = 0;
  local_1a = *param_2;
  local_19 = **(undefined4 **)(param_2 + 8);
  local_15 = (*(undefined4 **)(param_2 + 8))[1];
  while( true ) {
    iVar1 = FUN_0801181c(0x40006400,local_24);
    if (iVar1 != 3) {
      return 0;
    }
    if ((_DAT_40006418 & 2) != 0) break;
    if ((_DAT_40006418 & 4) != 0) {
      return 1;
    }
  }
  return 1;
}
