// 功能：版本为 7 至 40 时查表返回二维码版本信息，其他输入返回 0。
// 名称：QRspec_getVersionPattern
// 地址：0x17ba18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRspec_getVersionPattern(int param_1)

{
  if (param_1 - 7U < 0x22) {
    return *(undefined4 *)(&DAT_001a9bd4 + (param_1 - 7U) * 4);
  }
  return 0;
}
