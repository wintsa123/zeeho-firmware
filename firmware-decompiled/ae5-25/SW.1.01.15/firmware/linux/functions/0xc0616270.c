// 功能：功能未能确认。
// 名称：sock_from_file
// 地址：0xc0616270
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_from_file(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x14) == &DAT_c06f7b80) {
    uVar1 = *(undefined4 *)(param_1 + 0x78);
  }
  else {
    *param_2 = 0xffffffa8;
    uVar1 = 0;
  }
  return uVar1;
}
