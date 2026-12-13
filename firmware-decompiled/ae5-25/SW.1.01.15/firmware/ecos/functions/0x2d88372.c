// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02d88372
// 地址：0x2d88372
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88372(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[3];
  iVar2 = param_1[1];
  if (iVar2 < param_1[2]) {
    *(undefined1 *)(*(int *)(iVar1 + 0x174) + 8) = *(undefined1 *)(*param_1 + iVar2);
    param_1[1] = iVar2;
    *(code **)(iVar1 + 8) = FUN_ram_02d89ab4;
    return 1;
  }
  return 0;
}
