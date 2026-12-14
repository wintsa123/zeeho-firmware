// 功能：实现 nis_freeservlist：处理相关业务逻辑；调用 xdr_free、free，操作全局量 DAT_000174a5，根据条件分支处理，包含循环遍历。
// 名称：nis_freeservlist
// 地址：0x17ec0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_freeservlist(nis_server **__machines)

{
  nis_server *__objp;
  nis_server **ppnVar1;

  if (__machines == (nis_server **)0x0) {
    return;
  }
  __objp = *__machines;
  if (__objp != (nis_server *)0x0) {
    ppnVar1 = __machines;
    do {
      xdr_free((xdrproc_t)&DAT_000174a5,(char *)__objp);
      free(*ppnVar1);
      ppnVar1 = ppnVar1 + 1;
      __objp = *ppnVar1;
    } while (__objp != (nis_server *)0x0);
  }
  free(__machines);
  return;
}
