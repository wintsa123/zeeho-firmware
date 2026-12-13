// 功能：功能未能确认；引用 0x20007984；调用方含 0x80387e8、0x803892c。
// 名称：FUN_08038760
// 地址：0x8038760
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08038760(void)

{
  undefined1 *puVar2;
  undefined1 *puVar1;

  puVar2 = &DAT_20007984;
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined1 *)0x2000798f);
  return;
}
