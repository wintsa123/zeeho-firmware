// 功能：__do_pipe_flags 核心创建：校验 flags 合法性后调用 create_pipe_files 建立两个文件，再申请两个空闲 fd，任一步失败则 put_unused_fd/fput 回滚并返回错误码。
// 名称：__do_pipe_flags
// 地址：0xc04982c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int __do_pipe_flags(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  if ((param_3 & 0xfff6f7ff) == 0) {
    iVar1 = create_pipe_files(param_2,param_3);
    if (iVar1 == 0) {
      iVar2 = get_unused_fd_flags(param_3);
      iVar1 = iVar2;
      if (-1 < iVar2) {
        iVar1 = get_unused_fd_flags(param_3);
        if (-1 < iVar1) {
          *param_1 = iVar2;
          param_1[1] = iVar1;
          return 0;
        }
        put_unused_fd(iVar2);
      }
      fput(*param_2);
      fput(param_2[1]);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
