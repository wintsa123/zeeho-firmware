// 功能：实现 nis_freeresult：处理相关业务逻辑；调用 xdr_free、free，根据条件分支处理。
// 名称：nis_freeresult
// 地址：0x14b5c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_freeresult(nis_result *__result)

{
  if (__result == (nis_result *)0x0) {
    return;
  }
  xdr_free(_xdr_nis_result + 1,(char *)__result);
  free(__result);
  return;
}
