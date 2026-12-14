// 功能：实现 av_hmac_free：清理、释放相关资源或注销对象；调用 av_free，根据条件分支处理。
// 名称：av_hmac_free
// 地址：0x218f4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hmac_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_free((void *)*param_1);
  av_free(param_1);
  return;
}
