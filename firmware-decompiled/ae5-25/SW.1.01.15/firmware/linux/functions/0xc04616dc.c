// 功能：功能未能确认；可见对 __filemap_fdatawait_range、filemap_check_errors 的调用。
// 名称：filemap_fdatawait_range
// 地址：0xc04616dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int filemap_fdatawait_range(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __filemap_fdatawait_range();
  iVar2 = filemap_check_errors(param_1);
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}
