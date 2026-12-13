// 功能：功能未能确认。
// 名称：find_process_by_pid.part.0
// 地址：0xc0432b28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_process_by_pid_part_0(void)

{
  undefined1 auStack_84 [128];

  return *(undefined4 *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
}
