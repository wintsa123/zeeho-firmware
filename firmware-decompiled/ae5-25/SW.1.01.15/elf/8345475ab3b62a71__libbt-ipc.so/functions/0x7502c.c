// 功能：反序列化 GATT 描述符发现结果：解析描述符句柄和 UUID，并在带蓝牙基 UUID 时抽取短 UUID。
// 名称：gatt_client_deserialize_characteristic_descriptor
// 地址：0x7502c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_deserialize_characteristic_descriptor(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  uVar1 = little_endian_read_16();
  puVar3 = param_3 + 2;
  *param_3 = uVar1;
  reverse_128(param_1 + param_2 + 2,puVar3);
  iVar2 = uuid_has_bluetooth_prefix(puVar3);
  if (iVar2 == 0) {
    param_3[1] = 0;
    return;
  }
  uVar1 = big_endian_read_32(puVar3,0);
  param_3[1] = uVar1;
  return;
}
