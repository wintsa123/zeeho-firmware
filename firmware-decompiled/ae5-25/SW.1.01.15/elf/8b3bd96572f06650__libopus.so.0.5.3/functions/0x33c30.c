// 功能：功能未能确认；函数体调用了 FUN_00031cf4、FUN_00031fb0。
// 名称：opus_encode
// 地址：0x33c30
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_encode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  uint uVar1;

  uVar1 = FUN_00031cf4(param_3,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x84));
  FUN_00031fb0(param_1,param_2,uVar1 | (int)uVar1 >> 0x1f,param_4,param_5,0x10,param_2,param_3,0,
               0xfffffffe,*(undefined4 *)(param_1 + 100),&LAB_00031958_1,0);
  return;
}
