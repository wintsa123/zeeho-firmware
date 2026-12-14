// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE…"，读写参数对象字段。
// 名称：FUN_0008e51c
// 地址：0x8e51c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e51c(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;

  *(undefined1 *)((int)param_1 + 0x111) = 1;
  FUN_000204c8(2,"IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x BE_AUTH entering state RESPONSE",
               *(undefined1 *)(param_1 + 0x36),*(undefined1 *)((int)param_1 + 0xd9),
               *(undefined1 *)((int)param_1 + 0xda),*(undefined1 *)((int)param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0x37),*(undefined1 *)((int)param_1 + 0xdd));
  puVar1 = (undefined1 *)param_1[0x39];
  param_1[0x1a] = 1;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  puVar1[0x1d] = 0;
  *param_1 = param_1[0x1b];
  iVar2 = param_1[0x1c];
  *puVar1 = 1;
  param_1[0x1c] = iVar2 + 1;
  return;
}
