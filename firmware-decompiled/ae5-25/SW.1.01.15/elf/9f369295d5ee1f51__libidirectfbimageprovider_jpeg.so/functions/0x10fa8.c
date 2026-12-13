// 功能：功能未能确认；可见对 DirectFBError 的调用。
// 名称：FUN_00010fa8
// 地址：0x10fa8
// 组件：libidirectfbimageprovider_jpeg.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fa8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_14;

  puVar2 = *(undefined4 **)(param_1 + 0x18);
  local_14 = 0;
  iVar3 = puVar2[8];
  (**(code **)(iVar3 + 0x2c))(iVar3,0x10000,1);
  if (puVar2[9] == 0) {
    iVar3 = (**(code **)(iVar3 + 0x30))(iVar3,0x10000,puVar2[7],&local_14);
  }
  else {
    iVar3 = (**(code **)(iVar3 + 0x34))(iVar3,0x10000,puVar2[10],puVar2[7],&local_14);
    puVar2[10] = puVar2[10] + local_14;
  }
  if (iVar3 == 0) {
    iVar1 = local_14;
    if (local_14 == 0) {
      *(undefined1 *)puVar2[7] = 0xff;
      *(undefined1 *)(puVar2[7] + 1) = 0xd9;
      iVar1 = 2;
    }
  }
  else {
    *(undefined1 *)puVar2[7] = 0xff;
    *(undefined1 *)(puVar2[7] + 1) = 0xd9;
    local_14 = 2;
    iVar1 = 2;
    if (iVar3 != 0x192fa3c8) {
      DirectFBError("(DirectFB/ImageProvider_JPEG) GetData failed");
      iVar1 = local_14;
    }
  }
  *puVar2 = puVar2[7];
  puVar2[1] = iVar1;
  return 1;
}
