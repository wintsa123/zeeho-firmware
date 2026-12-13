// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：lib_gap_le_advertising_control
// 地址：0x59478
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_advertising_control(int param_1)

{
  uint *puVar1;
  int iVar2;

  if (param_1 == 0) {
    if (*(char *)(DAT_00159b68 + 0x351) != '\0') {
      bw_debug(0,"stop advertising");
      iVar2 = DAT_00159b68;
      puVar1 = (uint *)(DAT_00159b68 + 0x34c);
      *(undefined1 *)(DAT_00159b68 + 0x351) = 0;
      *(uint *)(iVar2 + 0x34c) = *puVar1 & 0xffff17ff | 0x1000;
      FUN_00058010();
      return;
    }
  }
  else if (*(char *)(DAT_00159b68 + 0x351) == '\0') {
    bw_debug(0,"start advertising");
    iVar2 = DAT_00159b68;
    puVar1 = (uint *)(DAT_00159b68 + 0x34c);
    *(char *)(DAT_00159b68 + 0x351) = (char)param_1;
    *(uint *)(iVar2 + 0x34c) = *puVar1 | 0xe800;
    FUN_00058010();
    return;
  }
  return;
}
