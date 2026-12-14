// 功能：实现 curl_easy_cleanup：清理、释放相关资源或注销对象；调用 FUN_000240dc、FUN_0004bd54、sigaction，根据条件分支处理，读写参数对象字段。
// 名称：curl_easy_cleanup
// 地址：0x2450c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_easy_cleanup(int *param_1)

{
  int *local_9c;
  sigaction sStack_98;
  byte local_c;

  if ((param_1 != (int *)0x0) && (*param_1 == -0x3f212453)) {
    local_c = *(byte *)((int)param_1 + 0x677) & 1;
    local_9c = param_1;
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x677) << 0x1f)) {
      FUN_000240dc(&sStack_98);
    }
    FUN_0004bd54(&local_9c);
    if (local_c == 0) {
      sigaction(0xd,&sStack_98,(sigaction *)0x0);
    }
  }
  return;
}
