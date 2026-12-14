// 功能：向键盘输入设备注入 EV_REP 重复速率事件设置重复延迟/周期，并回读设备当前 repeat 参数。
// 名称：kbd_rate_helper
// 地址：0xc055c78c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kbd_rate_helper(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x18) << 0xb < 0) {
    if (*param_2 < 1) {
      iVar1 = param_2[1];
    }
    else {
      input_inject_event(param_1,0x14,0);
      iVar1 = param_2[1];
    }
    if (0 < iVar1) {
      input_inject_event(param_1,0x14,1);
    }
    param_2[2] = *(int *)(iVar2 + 0xe0);
    param_2[3] = *(int *)(iVar2 + 0xe4);
  }
  return 0;
}
