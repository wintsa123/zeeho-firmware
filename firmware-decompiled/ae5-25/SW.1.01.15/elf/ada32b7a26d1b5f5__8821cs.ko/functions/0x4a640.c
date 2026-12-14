// 功能：实现 process_pwrbit_data：解析输入并执行相应处理流程；调用 wakeup_sta_to_xmit、stop_sta_xmit，根据条件分支处理，读写参数对象字段。
// 名称：process_pwrbit_data
// 地址：0x4a640
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void process_pwrbit_data(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((**(ushort **)(param_2 + 0xac) & 0x1000) == 0) {
    if ((*(uint *)(param_3 + 0x200) & 4) != 0) {
      wakeup_sta_to_xmit(param_1,param_3,2,param_3,param_4);
    }
  }
  else if ((*(uint *)(param_3 + 0x200) & 4) == 0) {
    stop_sta_xmit(param_1,param_3);
  }
  return;
}
