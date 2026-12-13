// 功能：功能未能确认；调用方含 0x8013480、0x8013678；入口指令含 movs r3, #0、strh r3, [r0, #4]。
// 名称：FUN_0801345c
// 地址：0x801345c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801345c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0x10;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xf8;
  return;
}
