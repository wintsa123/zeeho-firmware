// 功能：实现 sws_freeVec：清理、释放相关资源或注销对象；调用 av_freep、av_free，根据条件分支处理，读写参数对象字段。
// 名称：sws_freeVec
// 地址：0x409c4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_freeVec(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  av_freep();
  *(undefined4 *)(param_1 + 4) = 0;
  av_free(param_1);
  return;
}
