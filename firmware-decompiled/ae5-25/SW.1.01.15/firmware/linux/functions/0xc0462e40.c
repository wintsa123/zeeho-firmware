// 功能：回写整个 address_space 并等待完成：先检查旧错误、发起全范围 writeback，再等待 fdatawait 并合并错误码。
// 名称：filemap_write_and_wait
// 地址：0xc0462e40
// 组件：Linux
// 反编译器：Ghidra 12.2

int filemap_write_and_wait(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = filemap_check_errors();
    return iVar1;
  }
  iVar1 = __filemap_fdatawrite_range(param_1,param_2,0,0,0xffffffff,0x7fffffff,1);
  if (iVar1 == -5) {
    return -5;
  }
  iVar2 = filemap_fdatawait(param_1);
  if (iVar1 == 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}
