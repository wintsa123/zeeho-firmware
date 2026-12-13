// 功能：功能未能确认；可见将 6 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_ram_02d4a03e
// 地址：0x2d4a03e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a03e(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [20];

  FUN_ram_02d10b6c(auStack_24,0,0x14);
  FUN_ram_02e6c0e8(auStack_24,param_1 + 0x40);
  FUN_ram_02e6c0a2(auStack_24,"/DVD_RTAV");
  iVar1 = FUN_ram_02e6ef76(auStack_24);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_ram_02e6f05a();
  FUN_ram_02e6869e("DVD-VR found\n");
  *(undefined4 *)(param_1 + 0x20) = 6;
  FUN_ram_02d49d80(param_1);
  return 1;
}
