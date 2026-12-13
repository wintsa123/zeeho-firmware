// 功能：功能未能确认；可见对 __libc_dynarray_resize 的调用。
// 名称：__libc_dynarray_resize_clear
// 地址：0x41dc96b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __libc_dynarray_resize_clear(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = __libc_dynarray_resize();
  if (iVar1 != 0) {
    memset((void *)(param_4 * iVar2 + param_1[2]),0,param_4 * (param_2 - iVar2));
  }
  return iVar1;
}
