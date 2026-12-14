// 功能：实现 hal_btcoex_IncreaseScanDeviceNum：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x83b0，返回处理结果。
// 名称：hal_btcoex_IncreaseScanDeviceNum
// 地址：0xac138
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 hal_btcoex_IncreaseScanDeviceNum(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x83b0) != '\0') {
    uVar1 = GLBtCoexist[0x28];
  }
  return uVar1;
}
