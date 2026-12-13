// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0002be68
// 地址：0x2be68
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002be68(int param_1,undefined4 *param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  puVar1 = param_2;
  puVar3 = (undefined4 *)(param_1 + 0xe4);
  do {
    puVar2 = puVar1 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar2;
    puVar3 = puVar3 + 1;
  } while (puVar2 != param_2 + 4);
  *(byte *)(param_1 + 0x275) = *(byte *)(param_1 + 0x275) | 2;
  return;
}
