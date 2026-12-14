// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003d64c、FUN_000204c8、free，使用字符串 "TDLS: Could not find peer %02x:%02x:%02x:%02x…"，并访问全局量 LAB_0003d898，根据条件分支处理。
// 名称：FUN_0003d880
// 地址：0x3d880
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003d880(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  FUN_0003d64c();
  puVar1 = (undefined4 *)0x0;
  for (puVar2 = *(undefined4 **)(param_1 + 0x4c4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    if (param_2 == puVar2) goto LAB_0003d898;
    puVar1 = puVar2;
  }
  if (param_2 == (undefined4 *)0x0) {
LAB_0003d898:
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x4c4) = *param_2;
    }
    else {
      *puVar1 = *param_2;
    }
  }
  else {
    FUN_000204c8(5,
                 "TDLS: Could not find peer %02x:%02x:%02x:%02x:%02x:%02x to remove it from the list"
                 ,*(undefined1 *)(param_2 + 3),*(undefined1 *)((int)param_2 + 0xd),
                 *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf),
                 *(undefined1 *)(param_2 + 4),*(undefined1 *)((int)param_2 + 0x11));
  }
  free(param_2);
  return;
}
