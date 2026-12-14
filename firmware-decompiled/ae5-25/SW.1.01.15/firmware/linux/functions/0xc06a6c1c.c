// 功能：从 FIB 中移除指定设备的首选源地址（prefsrc）路由信息。
// 名称：rt6_remove_prefsrc
// 地址：0xc06a6c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_remove_prefsrc(int param_1)

{
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int iStack_14;

  uStack_1c = **(undefined4 **)(param_1 + 100);
  puStack_18 = &DAT_c082e2c8;
  iStack_14 = param_1;
  fib6_clean_all(&DAT_c082e2c8,0xc06a389d,&uStack_1c);
  return;
}
