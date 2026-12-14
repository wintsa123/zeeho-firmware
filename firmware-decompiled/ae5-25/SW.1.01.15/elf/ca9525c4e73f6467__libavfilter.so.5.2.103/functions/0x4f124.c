// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fd80、FUN_000402b8，操作全局量 DAT_00089bac，返回处理结果。
// 名称：FUN_0004f124
// 地址：0x4f124
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f124(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0003fd80(&DAT_00089bac);
  FUN_000402b8(param_1,uVar1);
  return 0;
}
