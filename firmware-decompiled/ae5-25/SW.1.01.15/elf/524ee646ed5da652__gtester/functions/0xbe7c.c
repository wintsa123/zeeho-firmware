// 功能：功能未能确认；可见对 g_test_init、g_test_add_vtable 的调用。
// 名称：FUN_0000be7c
// 地址：0xbe7c
// 组件：gtester
// 反编译器：Ghidra 12.2

undefined4 FUN_0000be7c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14 [2];
  code *local_c;

  local_18 = param_2;
  local_14[0] = param_1;
  g_test_init(local_14,&local_18,0);
  local_c = g_test_add_vtable;
  g_test_add_vtable("/gtester/fixture-test",4,0,FUN_0000bbf4,FUN_0000bcc0,FUN_0000bdbc);
  uVar1 = g_test_run();
  return uVar1;
}
