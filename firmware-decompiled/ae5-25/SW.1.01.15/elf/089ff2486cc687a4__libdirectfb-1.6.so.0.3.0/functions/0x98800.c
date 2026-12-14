// 功能：实现 Genefx_ABacc_flush：复制、移动或整理数据；调用 direct_free，根据条件分支处理，读写参数对象字段。
// 名称：Genefx_ABacc_flush
// 地址：0x98800
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_ABacc_flush(int param_1)

{
  if (*(int *)(dfb_config + 0x668) < 0) {
    return;
  }
  if (*(int *)(dfb_config + 0x668) < *(int *)(param_1 + 300)) {
    direct_free(*(undefined4 *)(param_1 + 0x128));
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    return;
  }
  return;
}
