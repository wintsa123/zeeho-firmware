// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 0x1024 处的操作。
// 名称：rtw_init_io_priv
// 地址：0x22406
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_init_io_priv(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == (code *)0x0) {
    return 0;
  }
  *(int *)(param_1 + 0x1024) = param_1;
  *(int *)(param_1 + 0x1028) = param_1;
  *(undefined4 *)(param_1 + 0x102c) = *(undefined4 *)(param_1 + 0x14);
  (*param_2)(param_1,param_1 + 0x1030,param_2,*(undefined4 *)(param_1 + 0x14),param_4);
  return 1;
}
