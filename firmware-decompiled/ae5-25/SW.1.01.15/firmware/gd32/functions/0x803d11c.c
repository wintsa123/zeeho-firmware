// 功能：功能未能确认；函数体调用了 FUN_080113d8、FUN_080113f8。
// 名称：FUN_0803d11c
// 地址：0x803d11c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d11c(void)

{
  undefined1 *puVar1;

  FUN_080113d8(0);
  FUN_080113f8(0x40012400,2,1);
  FUN_080113f8(0x40012400,0x100,1);
  FUN_08011452(0x40012400,0);
  FUN_08011468(0x40012400,1,9);
  puVar1 = &DAT_200004c0;
  do {
    FUN_080114a2(*(undefined4 *)(puVar1 + 4),*puVar1,puVar1[8],2);
    puVar1 = puVar1 + 0xc;
  } while (puVar1 != &DAT_2000052c);
  FUN_08011584(0x40012400,1,0xe0000);
  FUN_08011546(0x40012400,1);
  FUN_080113ba(0x40012400);
  FUN_080113c4();
  FUN_0801134e(0x40012400);
  FUN_08049984(1);
  FUN_08011360(0x40012400);
  FUN_080115ae(0x40012400,1);
  return;
}
