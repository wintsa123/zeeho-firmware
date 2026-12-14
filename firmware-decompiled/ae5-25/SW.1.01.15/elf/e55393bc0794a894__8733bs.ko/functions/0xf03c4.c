// 功能：实现 halrf_dpk_track：处理相关业务逻辑；调用 dpk_track_8733b，根据条件分支处理，读写参数对象字段。
// 名称：halrf_dpk_track
// 地址：0xf03c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_track(int param_1)

{
  if (((((*(char *)(param_1 + 0x27b0) == '\0') && (*(char *)(param_1 + 0x57bc) == '\0')) &&
       (*(char *)(param_1 + 0x1372) == '\0')) &&
      ((*(short *)(param_1 + 0x5dd2) != 0 && ((*(uint *)(param_1 + 0x2784) & 0x40) != 0)))) &&
     ((*(char *)(param_1 + 0x27b1) == '\0' &&
      ((*(char *)(param_1 + 0x27b5) == '\0' && (*(int *)(param_1 + 0x50) == 0x1000000)))))) {
    dpk_track_8733b();
  }
  return;
}
