// 功能：实现 __free_fdresult：清理、释放相关资源或注销对象；调用 xdr_free、free，根据条件分支处理。
// 名称：__free_fdresult
// 地址：0x14adc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void __free_fdresult(fd_result *param_1)

{
  if (param_1 == (fd_result *)0x0) {
    return;
  }
  xdr_free(FUN_00017974 + 1,(char *)param_1);
  free(param_1);
  return;
}
