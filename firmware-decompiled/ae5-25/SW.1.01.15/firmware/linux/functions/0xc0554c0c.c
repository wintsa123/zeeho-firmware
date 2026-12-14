// 功能：process_echoes 的尾部辅助：直接调用 tty 驱动 write 回调把回显数据写出（无输出回调则返回）
// 名称：process_echoes.part.0
// 地址：0xc0554c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_echoes_part_0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x24);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0554c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
