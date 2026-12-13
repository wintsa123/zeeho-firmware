// 功能：功能未能确认；可见对 generic_pipe_buf_steal 的调用。
// 名称：user_page_pipe_buf_steal
// 地址：0xc04acb9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 user_page_pipe_buf_steal(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_2 + 0x10) & 4) == 0) {
    return 1;
  }
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 1;
  uVar1 = generic_pipe_buf_steal();
  return uVar1;
}
