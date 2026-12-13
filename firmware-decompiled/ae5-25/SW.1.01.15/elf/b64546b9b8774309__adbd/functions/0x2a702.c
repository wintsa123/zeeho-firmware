// 功能：功能未能确认；函数体调用了 FUN_0002a34a、FUN_0002a176。
// 名称：FUN_0002a702
// 地址：0x2a702
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002a702(void)

{
  int iVar1;
  int local_c;

  local_c = 0;
  iVar1 = FUN_0002a34a();
  if (iVar1 != 0) {
    FUN_0002a176(3);
    while (iVar1 = FUN_0002a548(), iVar1 != 0) {
      local_c = local_c + 1;
    }
    FUN_0002a176(2);
  }
  return local_c;
}
