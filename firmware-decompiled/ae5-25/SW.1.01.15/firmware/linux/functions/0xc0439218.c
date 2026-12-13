// 功能：初始化 tg_rt_entry。
// 名称：init_tg_rt_entry
// 地址：0xc0439218
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_tg_rt_entry(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined *puVar1;

  *(int *)(param_2 + 0x360) = param_1;
  *(undefined4 *)(param_2 + 0x338) = 100;
  *(undefined4 *)(param_2 + 0x358) = 0;
  *(undefined4 **)(param_2 + 0x35c) = &DAT_c0809868;
  *(int *)(*(int *)(param_1 + 0x78) + param_4 * 4) = param_2;
  *(int *)(*(int *)(param_1 + 0x74) + param_4 * 4) = param_3;
  if (param_3 != 0) {
    puVar1 = &DAT_c0809928;
    if (param_5 != 0) {
      puVar1 = *(undefined **)(param_5 + 0x24);
    }
    *(undefined **)(param_3 + 0x20) = puVar1;
    *(int *)(param_3 + 0x24) = param_2;
    *(int *)(param_3 + 0x1c) = param_5;
    *(int *)param_3 = param_3;
    *(int *)(param_3 + 4) = param_3;
  }
  return;
}
