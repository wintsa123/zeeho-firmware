// 功能：调用 memset 按字节填充内存。
// 名称：aws_host_address_move
// 地址：0x45c9c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_host_address_move(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_2 = *param_1;
  param_2[2] = param_1[2];
  param_2[1] = param_1[1];
  param_2[3] = param_1[3];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  uVar1 = param_1[5];
  param_2[4] = param_1[4];
  param_2[5] = uVar1;
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 8);
  memset(param_1,0,0x28);
  return;
}
