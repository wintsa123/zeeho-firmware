// 功能：功能未能确认；函数体调用了 FUN_000181c0。
// 名称：FUN_00018234
// 地址：0x18234
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00018234(undefined4 *param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_000181c0();
  *(undefined4 *)(puVar1 + 4) = *param_1;
  *puVar1 = 1;
  return;
}
