// 功能：功能未能确认；可见对 __do_pipe_flags、fd_install 的调用。
// 名称：do_pipe_flags
// 地址：0xc049832c
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_pipe_flags(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = __do_pipe_flags(param_1,&uStack_18,param_2);
  if (iVar1 == 0) {
    fd_install(*param_1,uStack_18);
    fd_install(param_1[1],uStack_14);
    return 0;
  }
  return iVar1;
}
