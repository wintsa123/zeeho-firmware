// 功能：功能未能确认；可见对 munmap、__errno_location 的调用。
// 名称：direct_file_unmap
// 地址：0x1f904
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_file_unmap(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = munmap(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
