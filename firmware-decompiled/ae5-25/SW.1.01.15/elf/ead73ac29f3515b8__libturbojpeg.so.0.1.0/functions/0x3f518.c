// 功能：实现 tjFree：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：tjFree
// 地址：0x3f518
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
