// 功能：功能未能确认；调用 FUN_ram_02d2cf62。
// 名称：FUN_ram_02d7d1e4
// 地址：0x2d7d1e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d7d1e4(int param_1)

{
  undefined1 local_14 [4];

  FUN_ram_02d2cf62(5,local_14);
  if (*(int *)(param_1 + 4) == 2) {
    return local_14[0];
  }
  return 0xff;
}
