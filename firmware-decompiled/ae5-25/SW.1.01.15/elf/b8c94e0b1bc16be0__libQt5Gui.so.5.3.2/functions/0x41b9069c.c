// 功能：实现 ensureData_helper：处理相关业务逻辑；调用 QPainterPath::ensureData_helper、operator_new、FUN_41b93256、FUN_41b75d2c、FUN_41b904d4，根据条件分支处理，读写参数对象字段，返回处理结果。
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
