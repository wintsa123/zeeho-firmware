// 功能：基于已打开的 FILE 对象创建输入流
// 名称：aws_input_stream_new_from_open_file
// 地址：0x46e090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_input_stream_new_from_open_file(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = aws_mem_calloc(param_1,1,0x20);
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined1 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  *(undefined ***)(iVar1 + 4) = &PTR_FUN_0046dec0_1_00674de0;
  aws_ref_count_init(iVar1 + 8,iVar1,&LAB_0046dfe0_1);
  return iVar1;
}
