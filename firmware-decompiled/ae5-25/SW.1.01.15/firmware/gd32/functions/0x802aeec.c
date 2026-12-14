// 功能：把输出指针交给 0x8028650 组装车辆属性，原样返回记录总长度。通过 0x8053f10 的 +0x18 槽进入。
// 名称：FUN_0802aeec
// 地址：0x802aeec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802aeec(undefined4 *out_buffer)

{
  // 0x802aeee 前后没有指令改写 r0。
  return FUN_08028650(out_buffer);
}
