// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0005400e
// 地址：0x5400e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005400e(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  puVar1 = param_2;
  puVar3 = (undefined4 *)(*param_1 + 0x868);
  do {
    puVar2 = puVar1 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar2;
    puVar3 = puVar3 + 1;
  } while (puVar2 != param_2 + 4);
  return;
}
