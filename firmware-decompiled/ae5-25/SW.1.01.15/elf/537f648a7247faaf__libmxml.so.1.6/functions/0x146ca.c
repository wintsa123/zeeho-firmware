// 功能：实现 mxmlIndexDelete：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：mxmlIndexDelete
// 地址：0x146ca
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlIndexDelete(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if (param_1[2] != 0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return;
}
