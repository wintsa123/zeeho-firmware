// 功能：实现 if_freenameindex：处理相关业务逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：if_freenameindex
// 地址：0x41e18744
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void if_freenameindex(if_nameindex *__ptr)

{
  if_nameindex *piVar1;

  piVar1 = __ptr;
  while( true ) {
    if ((piVar1->if_name == (char *)0x0) && (piVar1->if_index == 0)) break;
    free(piVar1->if_name);
    piVar1 = piVar1 + 1;
  }
  free(__ptr);
  return;
}
