// 功能：功能未能确认；可见对 puts 的调用。
// 名称：FUN_00014738
// 地址：0x14738
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014738(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  FUN_000149a0(&local_10);
  puts("*** Dump average AnonPage/peak AnonPage/peak timestamp ***");
  local_10 = FUN_00014a38(param_1);
  while( true ) {
    local_c = FUN_000149da(param_1);
    iVar1 = FUN_000149f4(&local_10,&local_c);
    if (iVar1 == 0) break;
    iVar1 = FUN_00014a1c(&local_10);
    FUN_000144ae(*(undefined4 *)(iVar1 + 4));
    FUN_00014a52(&local_10,0);
  }
  return 1;
}
