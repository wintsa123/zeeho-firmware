// 功能：功能未能确认；可见对 dst_release、free_percpu 的调用。
// 名称：dst_cache_destroy
// 地址：0xc063cefc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_cache_destroy(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  dst_release(*(undefined4 *)(*param_1 + 4));
  free_percpu(*param_1);
  return;
}
