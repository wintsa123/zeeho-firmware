// 功能：遍历 VT 事件等待队列，对事件掩码匹配的等待者填写事件类型、新旧控制台号与完成标志，并唤醒等待队列。
// 名称：vt_event_post
// 地址：0xc055a37c
// 组件：Linux
// 反编译器：Ghidra 12.2

void vt_event_post(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;

  disableIRQinterrupts();
  if ((undefined4 **)DAT_c081dbac == &DAT_c081dbac) {
    return;
  }
  bVar1 = false;
  puVar2 = DAT_c081dbac;
  do {
    if ((param_1 & puVar2[2]) != 0) {
      puVar2[2] = param_1;
      puVar2[3] = param_2 + 1;
      puVar2[4] = param_3 + 1;
      puVar2[9] = 1;
      bVar1 = true;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while ((undefined4 **)puVar2 != &DAT_c081dbac);
  if (bVar1) {
    __wake_up(&DAT_c081dba4,1,1,0);
    return;
  }
  return;
}
