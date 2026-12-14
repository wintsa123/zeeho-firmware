// 功能：实现 AudioNormalFree：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
// 名称：AudioNormalFree
// 地址：0x2ee64
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioNormalFree(void*) */

void AudioNormalFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
