// 功能：功能未能确认；可见对 aws_mem_calloc、aws_ref_count_init 的调用。
// 名称：aws_input_stream_new_from_cursor
// 地址：0x46de5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_input_stream_new_from_cursor(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_mem_calloc(param_1,1,0x28);
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  uVar2 = param_2[1];
  *(undefined4 *)(iVar1 + 0x18) = *param_2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  uVar2 = param_2[1];
  *(undefined4 *)(iVar1 + 0x20) = *param_2;
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  *(undefined ***)(iVar1 + 4) = &PTR_FUN_0046dc30_1_00674dc8;
  aws_ref_count_init(iVar1 + 8,iVar1,0x46de43);
  return iVar1;
}
