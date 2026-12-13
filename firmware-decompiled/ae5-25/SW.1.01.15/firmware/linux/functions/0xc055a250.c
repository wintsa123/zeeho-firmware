// 功能：功能未能确认；可见对 init_wait_entry、prepare_to_wait_event 的调用。
// 名称：__vt_event_wait.part.0
// 地址：0xc055a250
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vt_event_wait_part_0(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [24];

  init_wait_entry(auStack_24,0);
  while( true ) {
    iVar1 = prepare_to_wait_event(&DAT_c081dba4,auStack_24,1);
    if (*(int *)(param_1 + 0x24) != 0) {
      finish_wait(&DAT_c081dba4,auStack_24);
      return;
    }
    if (iVar1 != 0) break;
    schedule();
  }
  return;
}
