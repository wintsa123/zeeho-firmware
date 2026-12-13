// 功能：功能未能确认；可见对 prandom_u32_state 的调用。
// 名称：prandom_bytes_state
// 地址：0xc0536d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_bytes_state(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (3 < param_3) {
    puVar3 = (undefined4 *)((param_3 - 4 & 0xfffffffc) + 4 + (int)param_2);
    do {
      uVar1 = prandom_u32_state(param_1);
      puVar4 = param_2 + 1;
      *param_2 = uVar1;
      param_2 = puVar4;
    } while (puVar4 != puVar3);
    param_3 = param_3 & 3;
    param_2 = puVar3;
  }
  if (param_3 == 0) {
    return;
  }
  uVar2 = prandom_u32_state(param_1);
  puVar3 = param_2;
  do {
    puVar4 = (undefined4 *)((int)puVar3 + 1);
    *(char *)puVar3 = (char)uVar2;
    uVar2 = uVar2 >> 8;
    puVar3 = puVar4;
  } while ((undefined4 *)(param_3 + (int)param_2) != puVar4);
  return;
}
