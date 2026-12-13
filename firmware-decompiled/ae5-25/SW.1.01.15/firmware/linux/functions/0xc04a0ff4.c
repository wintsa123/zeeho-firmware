// 功能：功能未能确认；可见对 dput_part_0 的调用。
// 名称：dput
// 地址：0xc04a0ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void dput(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  dput_part_0();
  return;
}
