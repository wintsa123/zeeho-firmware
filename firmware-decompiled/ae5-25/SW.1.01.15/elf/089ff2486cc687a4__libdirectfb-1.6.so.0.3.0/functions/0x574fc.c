// 功能：实现 dfb_surface_dispatch_update：解析输入并执行相应处理流程；调用 direct_clock_get_time、fusion_reactor_dispatch_channel，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_dispatch_update
// 地址：0x574fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_dispatch_update(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int iStack_20;
  undefined4 local_1c;
  undefined8 local_18;

  local_1c = *(undefined4 *)(param_1 + 0x1e4);
  local_40 = *(undefined4 *)(param_1 + 0x14);
  local_48 = 6;
  uStack_44 = 2;
  local_18 = direct_clock_get_time(1);
  if (param_2 == (undefined4 *)0x0) {
    local_34 = *(int *)(param_1 + 0xd0) + -1;
    iStack_30 = *(int *)(param_1 + 0xd4) + -1;
    local_3c = 0;
    local_38 = 0;
  }
  else {
    local_3c = *param_2;
    local_38 = param_2[1];
    local_34 = param_2[2];
    iStack_30 = param_2[3];
  }
  if (param_3 == (undefined4 *)0x0) {
    local_24 = *(int *)(param_1 + 0xd0) + -1;
    iStack_20 = *(int *)(param_1 + 0xd4) + -1;
    local_2c = 0;
    local_28 = 0;
  }
  else {
    local_2c = *param_3;
    local_28 = param_3[1];
    local_24 = param_3[2];
    iStack_20 = param_3[3];
  }
  fusion_reactor_dispatch_channel(*(undefined4 *)(param_1 + 0x80),1,&local_48,0x38,1,0);
  return;
}
