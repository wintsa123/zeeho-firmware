// 功能：功能未能确认；调用 0x80493b6、0x80493ce、0x80493f2；调用方含 0x8014e48、0x8014fa0。
// 名称：FUN_08049422
// 地址：0x8049422
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049422(uint param_1)

{
  byte bVar1;

  bVar1 = FUN_080493b6();
  FUN_080493ce(bVar1 | 0x5a00);
  FUN_080493f2(param_1 >> 0x10);
  FUN_08049416(param_1 & 0xffff);
  return;
}
