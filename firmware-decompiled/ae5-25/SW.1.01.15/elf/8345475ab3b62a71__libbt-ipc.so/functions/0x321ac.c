// 功能：根据全局配置第 7 项是否为空返回 BPIO 实例虚表指针或 NULL。
// 名称：hal_get_bpio_instance
// 地址：0x321ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined ** hal_get_bpio_instance(void)

{
  char *pcVar1;
  undefined **ppuVar2;

  pcVar1 = (char *)get_global_config(7);
  ppuVar2 = (undefined **)0x0;
  if (*pcVar1 != '\0') {
    ppuVar2 = &PTR_FUN_00031c54_1_000d4678;
  }
  return ppuVar2;
}
