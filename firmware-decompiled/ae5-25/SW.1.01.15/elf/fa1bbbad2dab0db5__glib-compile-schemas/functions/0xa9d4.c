// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a594、FUN_00010d34，读写参数对象字段。
// 名称：FUN_0000a9d4
// 地址：0xa9d4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000a9d4(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int extraout_r1;

  uVar1 = FUN_0000a594(param_1);
  FUN_00010d34(uVar1,param_3[1]);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(*param_3 + extraout_r1 * 4);
  *(int *)(*param_3 + extraout_r1 * 4) = param_2;
  return;
}
