// 功能：实现 mmc_can_sanitize：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x21a、0x174、0x400，返回处理结果。
// 名称：mmc_can_sanitize
// 地址：0x116a8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_can_sanitize(int *param_1)

{
  uint uVar1;

  if ((((int)((uint)*(byte *)((int)param_1 + 0x21a) << 0x1b) < 0) && (-1 < param_1[0x54] << 0x13))
     || ((uVar1 = 0, (*(uint *)(*param_1 + 0x174) & 0x400) != 0 &&
         ((uVar1 = *(ushort *)((int)param_1 + 0x1ee) & 0x20,
          (*(ushort *)((int)param_1 + 0x1ee) & 0x20) != 0 && (uVar1 = 0, param_1[0x55] != 0)))))) {
    return (*(byte *)((int)param_1 + 0x21a) & 0x7f) >> 6;
  }
  return uVar1;
}
