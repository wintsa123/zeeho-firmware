// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：ensureData_helper
// 地址：0x41b9069c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::ensureData_helper() */

void QPainterPath::ensureData_helper(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  puVar1 = operator_new(0x38);
  *puVar1 = 1;
  puVar1[0xd] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(byte *)(puVar1 + 0xc) = *(byte *)(puVar1 + 0xc) & 0xf0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  FUN_41b93256(puVar1 + 1,0x10);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_41b75d2c(puVar1 + 1,&local_24);
  puVar2 = (undefined4 *)*in_r0;
  if ((puVar1 != puVar2) && (*in_r0 = puVar1, puVar2 != (undefined4 *)0x0)) {
    FUN_41b904d4();
  }
  return;
}
