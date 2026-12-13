// 功能：功能未能确认；可见对 avio_rl32、avio_rl16 的调用。
// 名称：FUN_0007c9f8
// 地址：0x7c9f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c9f8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_3 == (undefined4 *)0x0) {
    avio_rl32();
  }
  else {
    uVar1 = avio_rl32();
    *param_3 = uVar1;
  }
  uVar1 = avio_rl32(param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x78) = uVar1;
  uVar1 = avio_rl32(param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x7c) = uVar1;
  avio_rl16(param_1);
  uVar1 = avio_rl16(param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x318) = uVar1;
  uVar1 = avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  return uVar1;
}
