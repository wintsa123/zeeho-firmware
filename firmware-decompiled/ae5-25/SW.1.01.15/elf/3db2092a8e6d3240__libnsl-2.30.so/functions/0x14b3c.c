// 功能：功能未能确认；可见对 xdr_free 的调用。
// 名称：nis_free_object
// 地址：0x14b3c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_free_object(nis_object *__obj)

{
  if (__obj == (nis_object *)0x0) {
    return;
  }
  xdr_free(FUN_000175e4 + 1,(char *)__obj);
  free(__obj);
  return;
}
