// 功能：功能未能确认；可见对 halrf_dpk_enable_disable、halrf_dpk_trigger 的调用。
// 名称：halrf_dpk_switch
// 地址：0xf043c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_switch(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) & 0xffffffbf;
    *(undefined1 *)(param_1 + 0x5dcc) = 0;
    halrf_dpk_enable_disable();
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) & 0xfffffff7;
  }
  else {
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) | 8;
    *(undefined1 *)(param_1 + 0x5dcc) = 1;
    halrf_dpk_enable_disable();
    halrf_dpk_trigger(param_1);
    *(uint *)(param_1 + 0x2784) = *(uint *)(param_1 + 0x2784) | 0x40;
  }
  return;
}
