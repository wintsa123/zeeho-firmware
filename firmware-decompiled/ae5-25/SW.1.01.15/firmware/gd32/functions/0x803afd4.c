// 功能：功能未能确认；函数体调用了 FUN_08012f28、FUN_08012ea8。
// 名称：entry_0803afd4
// 地址：0x803afd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_0803afd4(void)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = 0;
  iVar1 = FUN_08012f28(0x40004800,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40004800);
    FUN_0802049a(0x20000478,local_9,1);
  }
  return;
}
