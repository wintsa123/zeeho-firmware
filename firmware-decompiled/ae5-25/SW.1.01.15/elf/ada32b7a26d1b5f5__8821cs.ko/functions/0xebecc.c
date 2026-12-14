// 功能：实现 halrf_dpk_switch：处理相关业务逻辑；调用 halrf_dpk_enable_disable、halrf_dpk_trigger，根据条件分支处理，读写参数对象字段。
// 名称：halrf_dpk_switch
// 地址：0xebecc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_dpk_switch(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x6d4) = *(uint *)(param_1 + 0x6d4) & 0xffffffbf;
    *(undefined1 *)(param_1 + 0x3c6c) = 0;
    halrf_dpk_enable_disable();
    *(uint *)(param_1 + 0x6d4) = *(uint *)(param_1 + 0x6d4) & 0xfffffff7;
  }
  else {
    *(uint *)(param_1 + 0x6d4) = *(uint *)(param_1 + 0x6d4) | 8;
    *(undefined1 *)(param_1 + 0x3c6c) = 1;
    halrf_dpk_enable_disable();
    halrf_dpk_trigger(param_1);
    *(uint *)(param_1 + 0x6d4) = *(uint *)(param_1 + 0x6d4) | 0x40;
  }
  return;
}
