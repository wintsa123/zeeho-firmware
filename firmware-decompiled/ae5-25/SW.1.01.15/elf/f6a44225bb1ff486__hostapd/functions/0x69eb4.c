// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000338a0、FUN_00023998，使用字符串 "DPP: Retry Authentication Response after time…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069eb4
// 地址：0x69eb4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00069eb4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x910);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xf4) != 0)) {
    FUN_000337a0(2,"DPP: Retry Authentication Response after timeout");
    FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,
                 "DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                 *(undefined1 *)(iVar1 + 0x58),*(undefined1 *)(iVar1 + 0x59),
                 *(undefined1 *)(iVar1 + 0x5a),*(undefined1 *)(iVar1 + 0x5b),
                 *(undefined1 *)(iVar1 + 0x5c),*(undefined1 *)(iVar1 + 0x5d),
                 *(undefined4 *)(iVar1 + 0x180),1);
    FUN_00023998(param_1,*(undefined4 *)(iVar1 + 0x180),500,iVar1 + 0x58,
                 *(undefined4 *)(*(int *)(iVar1 + 0xf4) + 8),
                 *(undefined4 *)(*(int *)(iVar1 + 0xf4) + 4));
  }
  return;
}
