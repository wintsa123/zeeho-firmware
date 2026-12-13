// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 4 处的操作。
// 名称：FUN_000181c0
// 地址：0x181c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined1 *
FUN_000181c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *local_1c;

  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  local_1c = (undefined1 *)param_4;
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef40);
  if (puVar1 != (undefined1 *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e468,&uStack_28);
  if (puVar1 != (undefined1 *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined1 *)FUN_0001f448(8);
  local_1c = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    pcVar2 = "<jemalloc>: Error allocating TSD for prof_tdata\n";
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    iVar3 = FUN_0000e88c(DAT_0003ef40,puVar1);
    if (iVar3 == 0) goto LAB_00018212;
    pcVar2 = "<jemalloc>: Error setting TSD for prof_tdata\n";
  }
  FUN_0001f598(pcVar2);
  FUN_0000d860();
LAB_00018212:
  FUN_0001f37e(&DAT_0003e468,&uStack_28);
  return puVar1;
}
