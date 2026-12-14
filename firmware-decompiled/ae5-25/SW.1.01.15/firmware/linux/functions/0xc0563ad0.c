// 功能：控制台 tty 写入口：console_lock 下调用 do_con_write_part_0 输出用户数据，随后 set_cursor 并解锁。
// 名称：con_write
// 地址：0xc0563ad0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    param_3 = do_con_write_part_0();
  }
  if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0x1fff00) != 0) {
    return param_3;
  }
  console_lock();
  if (*(int *)(param_1 + 0x168) != 0) {
    set_cursor();
  }
  console_unlock();
  return param_3;
}
