// 功能：实现 av_bprint_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：av_bprint_clear
// 地址：0x1b2a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_clear(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = 0;
  }
  return;
}
