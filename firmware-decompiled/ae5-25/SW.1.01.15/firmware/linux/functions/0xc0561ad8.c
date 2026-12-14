// 功能：控制台上滚回看：按半个屏幕调整全局 scrollback 偏移并排队 console 工作。
// 名称：scrollback
// 地址：0xc0561ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollback(int param_1)

{
  _DAT_c0848e20 = _DAT_c0848e20 - (*(uint *)(param_1 + 0xb0) >> 1);
  queue_work_on(1,0,&DAT_c081e884);
  return;
}
