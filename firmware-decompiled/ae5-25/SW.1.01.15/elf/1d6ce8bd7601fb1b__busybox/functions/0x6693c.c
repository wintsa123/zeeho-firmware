// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_00098612，操作全局量 DAT_000b4525、DAT_000d9240。
// 名称：FUN_0006693c
// 地址：0x6693c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006693c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = FUN_000974ee(&DAT_000b4525,param_1,param_2,param_3);
  puVar1 = DAT_000d9240 + 1;
  *DAT_000d9240 = uVar2;
  DAT_000d9240 = puVar1;
  FUN_00098612();
  return;
}
