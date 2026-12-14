// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fusion_object_get_property，返回处理结果。
// 名称：FUN_00011cc8
// 地址：0x11cc8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011cc8(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 in_stack_00000004;
  undefined4 *in_stack_00000008;

  uVar1 = fusion_object_get_property(in_r3,in_stack_00000004);
  *in_stack_00000008 = uVar1;
  return 0;
}
