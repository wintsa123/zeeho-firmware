// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cfc4、FUN_0007a260，读写参数对象字段。
// 名称：FUN_00035438
// 地址：0x35438
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00035438(int param_1,undefined4 param_2,undefined4 param_3)

{
  int extraout_r1;
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_0007cfc4((*(int *)(param_1 + 0xc) - *(int *)(iVar1 + 0xc) >> 2) * -0x11111111,
               *(undefined4 *)(iVar1 + 0x28));
  FUN_0007a260(*(undefined4 *)(*(int *)(iVar1 + 0x20) + extraout_r1 * 4),param_2,param_3);
  return;
}
