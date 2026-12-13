// 功能：功能未能确认；可见对 aws_mem_calloc、aws_fopen 的调用。
// 名称：aws_input_stream_new_from_file
// 地址：0x46e016
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_input_stream_new_from_file(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_mem_calloc(param_1,1,0x20);
  uVar2 = aws_fopen(param_2,&DAT_005c4c3c);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  if (*(int *)(iVar1 + 0x18) == 0) {
    aws_mem_release(param_1,iVar1);
    iVar1 = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    *(undefined4 *)(iVar1 + 0x14) = param_1;
    *(undefined ***)(iVar1 + 4) = &PTR_FUN_0046dec0_1_00674de0;
    aws_ref_count_init(iVar1 + 8,iVar1,&LAB_0046dfe0_1);
  }
  return iVar1;
}
