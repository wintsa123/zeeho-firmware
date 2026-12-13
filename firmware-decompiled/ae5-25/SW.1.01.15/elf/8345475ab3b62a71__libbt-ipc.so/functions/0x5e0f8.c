// 功能：功能未能确认；可见对 hci_connection_for_handle、little_endian_store_16 的调用。
// 名称：FUN_0005e0f8
// 地址：0x5e0f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e0f8(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;

  iVar2 = hci_connection_for_handle(*(undefined2 *)(param_1 + 0x28));
  if (((*(int *)(param_1 + 0x5c) != 3) || (*(int *)(iVar2 + 0x338) != 3)) ||
     (-1 < (int)((uint)*(ushort *)(iVar2 + 0x33c) << 0x1c))) {
    uVar3 = *(ushort *)(param_1 + 0x2e);
    uVar4 = *(ushort *)(param_1 + 0x30);
    *param_2 = 0x201;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    little_endian_store_16(param_2,2,uVar3,uVar4,param_4);
    return 4;
  }
  *param_2 = 0x904;
  *(char *)(param_2 + 1) = (char)*(undefined4 *)(param_1 + 0x5c);
  bVar5 = *(byte *)(param_1 + 0x6f);
  if (*(byte *)(param_1 + 0x6a) <= *(byte *)(param_1 + 0x6f)) {
    bVar5 = *(byte *)(param_1 + 0x6a);
  }
  *(byte *)((int)param_2 + 3) = bVar5;
  uVar1 = *(undefined1 *)(param_1 + 0x6c);
  *(undefined1 *)(param_2 + 2) = uVar1;
  little_endian_store_16(param_2,5,*(undefined2 *)(param_1 + 0x62),uVar1,param_4);
  little_endian_store_16(param_2,7,*(undefined2 *)(param_1 + 100));
  uVar3 = *(ushort *)(param_1 + 0x50);
  uVar4 = *(ushort *)(param_1 + 0x60);
  if (uVar3 <= *(ushort *)(param_1 + 0x60)) {
    uVar4 = uVar3;
  }
  little_endian_store_16(param_2,9,uVar4,uVar3,param_4);
  *(undefined1 *)(param_2 + 6) = 2;
  *(undefined1 *)((int)param_2 + 0xb) = 1;
  little_endian_store_16(param_2,0xd,*(undefined2 *)(param_1 + 0x30));
  return 0xf;
}
