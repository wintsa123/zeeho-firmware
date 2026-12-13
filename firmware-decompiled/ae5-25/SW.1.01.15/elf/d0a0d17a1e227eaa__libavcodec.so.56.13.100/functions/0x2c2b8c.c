// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_002c2b8c
// 地址：0x2c2b8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_002c2b8c(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x330) & 1;
  if (uVar1 == 0) {
    return 1;
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x1c) + 0x134) != 1) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x40) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x334) == 0) {
      if (*(int *)(param_1 + 0x1d8) == 0) {
        return (uint)(*(code **)(param_1 + 0x1e4) == avcodec_default_get_buffer2 + 1);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
