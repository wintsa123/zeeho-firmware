// 功能：splice actor 之一：把 pipe_buffer 的页用 copy_page_to_iter 拷到用户缓冲区，拷贝长度等于 sd->len；若实际拷贝长度不符则返回 -EFAULT，否则返回拷贝字节数，用于 vmsplice_to_user。
// 名称：pipe_to_user
// 地址：0xc04ad15c
// 组件：Linux
// 反编译器：Ghidra 12.2

int pipe_to_user(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;

  iVar1 = copy_page_to_iter(*param_2,param_2[1],*(undefined4 *)(param_3 + 4),
                            *(undefined4 *)(param_3 + 0xc));
  if (iVar1 != *(int *)(param_3 + 4)) {
    iVar1 = -0xe;
  }
  return iVar1;
}
