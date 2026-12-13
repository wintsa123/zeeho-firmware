// 功能：功能未能确认；可见对 down_write、crypto_remove_spawns 的调用。
// 名称：crypto_unregister_instance
// 地址：0xc050639c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_unregister_instance(undefined4 param_1)

{
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  down_write(&DAT_c081ad88);
  crypto_remove_spawns(param_1,&puStack_18,0);
  crypto_remove_instance(param_1,&puStack_18);
  up_write(&DAT_c081ad88);
  crypto_remove_final(&puStack_18);
  return 0;
}
