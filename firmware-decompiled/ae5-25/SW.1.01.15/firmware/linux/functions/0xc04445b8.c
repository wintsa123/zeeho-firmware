// 功能：功能未能确认；可见对 disableIRQinterrupts、detach_if_pending 的调用。
// 名称：del_timer.part.0
// 地址：0xc04445b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void del_timer_part_0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;

  do {
    do {
      uVar2 = *(uint *)(param_1 + 0x14);
    } while ((int)(uVar2 << 0xd) < 0);
    if ((uVar2 & 0x80000) == 0) {
      puVar1 = &DAT_c08154c0;
    }
    else {
      puVar1 = &DAT_c0815d40;
    }
    disableIRQinterrupts();
  } while (uVar2 != *(uint *)(param_1 + 0x14));
  detach_if_pending(param_1,puVar1,1);
  return;
}
