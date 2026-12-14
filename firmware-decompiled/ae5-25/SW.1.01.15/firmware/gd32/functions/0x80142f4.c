// 功能：接收数据适配器。就绪且通道有效时保留 r1 的数据描述符与 r2 的剩余容量输出，返回 0x8015d84 的处理结果。
// 名称：FUN_080142f4
// 地址：0x80142f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080142f4(uint param_1,undefined4 *param_2,short *param_3)

{
  undefined4 uVar1;

  if (DAT_20000878 == '\x01') {
    uVar1 = 1;
    if (param_1 < 2) {
      // 0x8014304 只恢复 r0，描述符和剩余容量地址由 r1、r2 透传。
      uVar1 = FUN_08015d84(param_1,param_2,param_3);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
