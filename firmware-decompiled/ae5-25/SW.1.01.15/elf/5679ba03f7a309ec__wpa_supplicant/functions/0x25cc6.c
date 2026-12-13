// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：FUN_00025cc6
// 地址：0x25cc6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00025cc6(FILE *param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == param_4) {
    return;
  }
  fprintf(param_1,"\t%s=%d\n",param_2,param_3);
  return;
}
