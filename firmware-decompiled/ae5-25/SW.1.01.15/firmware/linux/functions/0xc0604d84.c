// 功能：功能未能确认；可见对 kmemdup 的调用。
// 名称：hid_parse_report
// 地址：0xc0604d84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_parse_report(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmemdup(param_2,param_3,0x24000c0,param_2,param_4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  param_1[1] = param_3;
  return 0;
}
