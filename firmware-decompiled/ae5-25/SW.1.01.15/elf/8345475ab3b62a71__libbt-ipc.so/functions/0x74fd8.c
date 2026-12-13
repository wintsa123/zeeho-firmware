// 功能：功能未能确认；可见对 little_endian_read_16、uuid_has_bluetooth_prefix 的调用。
// 名称：gatt_client_deserialize_characteristic
// 地址：0x74fd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_deserialize_characteristic(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  puVar3 = param_3 + 5;
  uVar1 = little_endian_read_16();
  *param_3 = uVar1;
  uVar1 = little_endian_read_16(param_1,param_2 + 2);
  param_3[1] = uVar1;
  uVar1 = little_endian_read_16(param_1,param_2 + 4);
  param_3[2] = uVar1;
  uVar1 = little_endian_read_16(param_1,param_2 + 6);
  param_3[3] = uVar1;
  reverse_128(param_1 + param_2 + 8,puVar3);
  iVar2 = uuid_has_bluetooth_prefix(puVar3);
  if (iVar2 == 0) {
    param_3[4] = 0;
    return;
  }
  uVar1 = big_endian_read_32(puVar3,0);
  param_3[4] = uVar1;
  return;
}
