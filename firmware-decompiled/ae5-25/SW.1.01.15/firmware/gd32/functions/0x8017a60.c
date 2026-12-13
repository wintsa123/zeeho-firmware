// 功能：功能未能确认；检查 7 < param_3；调用方含 0x8017c24、0x8017fe8。
// 名称：FUN_08017a60
// 地址：0x8017a60
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08017a60(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (7 < param_3) {
    return 0;
  }
  if (param_3 == 0) {
    *(undefined2 *)(param_1 + 0x22) = 0;
    return 1;
  }
  puVar1 = (undefined1 *)(param_2 + -1);
  puVar3 = puVar1 + param_3;
  puVar2 = (undefined1 *)(param_1 + 0x1a);
  do {
    puVar1 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  } while (puVar1 != puVar3);
  *(short *)(param_1 + 0x22) = (short)param_3;
  return 1;
}
