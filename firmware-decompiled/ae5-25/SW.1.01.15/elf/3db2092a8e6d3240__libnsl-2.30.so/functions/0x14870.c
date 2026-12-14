// 功能：实现 nis_destroy_object：清理、释放相关资源或注销对象；调用 xdr_free、free，根据条件分支处理。
// 名称：nis_destroy_object
// 地址：0x14870
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_destroy_object(nis_object *__obj)

{
  if (__obj == (nis_object *)0x0) {
    return;
  }
  xdr_free(FUN_000175e4 + 1,(char *)__obj);
  free(__obj);
  return;
}
