// 功能：功能未能确认；可见对 xdr_free 的调用。
// 名称：nis_free_directory
// 地址：0x14b1c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_free_directory(directory_obj *__dirobj)

{
  if (__dirobj == (directory_obj *)0x0) {
    return;
  }
  xdr_free(FUN_00017570 + 1,(char *)__dirobj);
  free(__dirobj);
  return;
}
