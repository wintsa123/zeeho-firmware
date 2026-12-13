// 功能：功能未能确认；可见调用方 sqlite3_blob_open。
// 名称：FUN_0002d008
// 地址：0x2d008
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d008(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  uVar1 = FUN_0002cf84();
  FUN_000274a4(param_1,uVar1,in_stack_00000004,0xfffffff2,in_stack_00000000);
  return uVar1;
}
