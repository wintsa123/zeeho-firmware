// 功能：功能未能确认；函数体调用了 FUN_00024f92、FUN_00020888。
// 名称：FUN_00079030
// 地址：0x79030
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00079030(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_20;
  int local_1c;

  local_20 = param_1;
  local_1c = param_2;
  FUN_00024f92(&local_20);
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)(param_1 + 0x2c)) {
    if (((int)(puVar1[9] << 0x1e) < 0) &&
       (((int)puVar1[10] < local_20 || ((puVar1[10] == local_20 && ((int)puVar1[0xb] < local_1c)))))
       ) {
      FUN_00020888(2,"WPS: Expired PIN for UUID",puVar1 + 2,0x10);
      FUN_00078fd8(param_1,puVar1);
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
