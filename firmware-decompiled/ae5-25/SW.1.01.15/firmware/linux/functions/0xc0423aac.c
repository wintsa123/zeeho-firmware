// 功能：功能未能确认。
// 名称：privileged_wrt_inode_uidgid
// 地址：0xc0423aac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool privileged_wrt_inode_uidgid(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == -1) {
    return false;
  }
  return *(int *)(param_2 + 8) != -1;
}
