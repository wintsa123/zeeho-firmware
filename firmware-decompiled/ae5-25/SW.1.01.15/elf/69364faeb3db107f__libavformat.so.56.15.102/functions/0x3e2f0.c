// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：av_oformat_next
// 地址：0x3e2f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 av_oformat_next(int param_1)

{
  if (param_1 == 0) {
    return DAT_000ec27c;
  }
  return *(undefined4 *)(param_1 + 0x28);
}
