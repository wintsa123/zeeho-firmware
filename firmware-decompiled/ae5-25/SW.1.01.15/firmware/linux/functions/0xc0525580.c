// 功能：清除磁盘事件：阻塞事件处理，关中断读取并清除事件位，然后解除阻塞并按需重新调度事件检查。
// 名称：disk_clear_events
// 地址：0xc0525580
// 组件：Linux
// 反编译器：Ghidra 12.2

uint disk_clear_events(int param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uStack_14;

  iVar3 = *(int *)(param_1 + 0x224);
  uStack_14 = param_2;
  if (iVar3 == 0) {
    uVar1 = 0;
    if ((param_2 & 1) != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x208) + 0x1c);
      uVar1 = 0;
      if (pcVar2 != (code *)0x0) {
        iVar3 = (*pcVar2)();
        return (uint)(iVar3 != 0);
      }
    }
  }
  else {
    disk_block_events();
    disableIRQinterrupts();
    uVar1 = *(uint *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x20) = 0;
    uStack_14 = uStack_14 | uVar1;
    enableIRQinterrupts();
    disk_check_events(iVar3,&uStack_14);
    __disk_unblock_events(param_1,*(int *)(iVar3 + 0x20) != 0);
    disableIRQinterrupts();
    uVar1 = *(uint *)(iVar3 + 0x1c) & param_2;
    *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & ~param_2;
    enableIRQinterrupts();
    if (((param_2 & uStack_14) != 0) && (DAT_c08347be == '\0')) {
      DAT_c08347be = '\x01';
      warn_slowpath_null("block/genhd.c",0x65f);
    }
  }
  return uVar1;
}
