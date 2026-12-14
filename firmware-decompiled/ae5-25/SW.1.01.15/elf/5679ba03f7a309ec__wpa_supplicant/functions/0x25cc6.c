// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf，使用字符串 "\t%s=%d "，根据条件分支处理。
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
