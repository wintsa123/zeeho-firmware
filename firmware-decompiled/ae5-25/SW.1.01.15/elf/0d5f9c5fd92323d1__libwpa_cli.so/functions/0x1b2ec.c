// 功能：实现 eloop_is_timeout_registered：执行同步、等待或加解锁操作；操作全局量 DAT_000343b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：eloop_is_timeout_registered
// 地址：0x1b2ec
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 eloop_is_timeout_registered(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = DAT_000343b0;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_000343b0) {
      return 0;
    }
    if (((puVar1[6] == param_1) && (puVar1[4] == param_2)) && (puVar1[5] == param_3)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}
