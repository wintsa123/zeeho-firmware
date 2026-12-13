// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02de644a
// 地址：0x2de644a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de644a(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  puVar1 = (undefined1 *)(param_1 + 0x130);
  puVar2 = (undefined4 *)(param_1 + 0x394);
  do {
    puVar3 = puVar2 + 1;
    puVar2[-0xa1] = *puVar2;
    *puVar1 = (char)puVar2[8];
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(param_1 + 0x3b4));
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x5c);
  return 0;
}
