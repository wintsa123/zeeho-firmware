// 功能：把单调时钟时间转换为 real/boot/tai 等任意时钟：加上对应时钟偏移
// 名称：ktime_mono_to_any
// 地址：0xc04486c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ktime_mono_to_any(int *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;

  do {
  } while (_DAT_c0840900 << 0x1f < 0);
  uVar1 = **(uint **)(&DAT_c06d0970 + param_5 * 4);
  uVar2 = (*(uint **)(&DAT_c06d0970 + param_5 * 4))[1];
  *param_1 = param_3 + uVar1;
  param_1[1] = uVar2 + param_4 + (uint)CARRY4(param_3,uVar1);
  return;
}
