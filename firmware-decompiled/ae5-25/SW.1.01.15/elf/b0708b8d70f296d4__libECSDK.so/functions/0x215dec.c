// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lh_strhash，返回处理结果。
// 名称：FUN_00215dec
// 地址：0x215dec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00215dec(undefined4 *param_1)

{
  ulong uVar1;
  ulong uVar2;

  uVar1 = lh_strhash((char *)*param_1);
  uVar2 = lh_strhash((char *)param_1[1]);
  return uVar2 ^ uVar1 << 2;
}
